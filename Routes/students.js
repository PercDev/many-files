const Joi = require("joi");
const express = require("express");
const router = express.Router();

const students = [
  { id: 1, studentName: "Felicity", studentNumber: "12345", age: 21 },
  { id: 2, studentName: "Percival", studentNumber: "32434", age: 19 },
];

// get all students
router.get("/", (req, res) => {
  res.send(students);
});

// get student by id
router.get("/:id", (req, res) => {
  const student = students.find((student) => {
    return student.id === parseInt(req.params.id);
  });

  if (!student) {
    res.status(404).send("Student not found");
    return;
  }

  res.send(student);
});

// delete student
router.delete("/:id", (req, res) => {
  const studentIndex = students.findIndex(
    (student) => student.id === parseInt(req.params.id)
  );

  students.splice(studentIndex, 1);
  res.send(students);
});

// create student
router.post("/", (req, res) => {
  const Schema = Joi.object({
    studentName: Joi.string().min(3).max(100).required(),
    studentNumber: Joi.string().min(3).max(9).required(),
    age: Joi.number().min(1).required(),
  });

  // return object of value and error
  const { error } = Schema.validate(req.body);
  if (error) {
    res.status(400).send(error.details[0].message);
    return;
  }

  const student = {
    id: students.length + 1,
    studentName: req.body.studentName,
    studentNumber: req.body.studentNumber,
    age: req.body.age,
  };

  students.push(student);
  res.send(students);
});

// update student
router.put("/:id", (req, res) => {
  const student = students.find((student) => {
    return student.id === parseInt(req.params.id);
  });
  if (!student) {
    res.status(404).send("Student not found");
    return;
  }

  const Schema = Joi.object({
    studentName: Joi.string().min(3).max(100).required(),
    studentNumber: Joi.string().min(3).max(9).required(),
    age: Joi.number().min(1).required(),
  });
  const { error } = Schema.validate(req.body);
  if (error) {
    res.status(400).send(error.details[0].message);
    return;
  }
  // update student name
  const { studentName, studentNumber, age } = req.body;
  student.studentName = studentName;
  student.studentNumber = studentNumber;
  student.age = age;

  res.send(students);
});

module.exports = router;
