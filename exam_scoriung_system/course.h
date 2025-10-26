#pragma once
#ifndef COURSE_H
#define COURSE_H

struct Course {
    char courseCode[10];
    char courseName[50];
    int creditHours;
};

void addCourse();
void viewCourses();
void deleteCourse();
void modifyCourse();

#endif
