#pragma once
#ifndef TEACHER_H
#define TEACHER_H

struct Teacher {
    char id[10];
    char name[50];
    char password[20];
};

void teacherLogin();
void enterMarks();
void modifyMarks();
void viewStudentResults();
void manageTimetable();

#endif
