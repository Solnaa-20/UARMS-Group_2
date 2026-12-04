#pragma once
#ifndef REPORTS_H
#define REPORTS_H

#include <string>
#include <vector>
#include "Programme.h"

using namespace std;

struct TranscriptRecord {
    int studentID;
    string studentName;
    string courseCode;
    string courseTitle;
    int credits;
    string grade;
    double gradePoint;
};

struct GraduatingStudentRecord {
    int studentID;
    string studentName;
    string programmeCode;
    string programmeName;
    double cgpa;
    string honorsClass;
    string feeClearance;
};

class Reports {
private:
    static vector<TranscriptRecord> transcriptData;
    static vector<GraduatingStudentRecord> graduatingData;
    static bool initialized;

    static void seedSampleData();

public:
    // Transcript queries
    static vector<TranscriptRecord> getTranscriptByStudentID(int studentID);
    static double calculateGPA(const vector<TranscriptRecord>& records);
    static void addTranscriptRecord(const TranscriptRecord& record);

    // Graduating list queries
    static vector<GraduatingStudentRecord> getGraduatingListByProgramme(const string& programmeFilter);
    static void addGraduatingStudent(const GraduatingStudentRecord& record);

    // Export helper
    static bool exportToCSV(const string& filePath, const vector<string>& headers, const vector<vector<string>>& rows);
};

#endif