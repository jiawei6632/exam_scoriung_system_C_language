#pragma once
#ifndef STUDENT_H
#define STUDENT_H

struct Student {
    char id[10];
    char name[50];
    char password[20];
};

void studentLogin();
void viewResults();
void viewGPA();
void submitAppeal();
void viewTimetable();

#endif
