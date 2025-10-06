const config = require("config");
const logger = require("./logger");
const helmet = require("helmet");
const students = require("./Routes/students");
const home = require("./Routes/engineTemplateExample");
const morgan = require("morgan");
const express = require("express");
const app = express();

const port = process.env.PORT || 3000;

// middleware
app.use(express.json());
app.use(express.urlencoded({ extended: true }));
app.use(express.static("public"));
app.use(helmet());
app.use(morgan("tiny"));
app.use(logger); // this a custom middleware

// use case for router
app.use("/api/students", students);
app.use("/", home);

app.set("view engine", "pug");
app.set("views", "./views"); // default

// configuration
console.log("Application Name: " + config.get("name"));
console.log("Application Version: " + config.get("version"));
console.log("Mail Server: " + config.get("mail.server"));
console.log("Mail Server Password: " + config.get("mail.password"));

app.listen(port, () => {
  console.log(`Listening to port:${port}`);
});
