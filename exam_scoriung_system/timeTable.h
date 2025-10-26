#pragma once
#ifndef TIMETABLE_H
#define TIMETABLE_H

struct Timetable {
    char subjectCode[10];
    char subjectName[50];
    char date[15];
    char time[10];
    char venue[30];
};

void addTimetable();
void viewTimetable();
void modifyTimetable();
void deleteTimetable();

#endif

