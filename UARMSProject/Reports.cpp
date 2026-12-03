#include "Reports.h"
#include <fstream>
#include <algorithm>

vector<TranscriptRecord> Reports::transcriptData;
vector<GraduatingStudentRecord> Reports::graduatingData;
bool Reports::initialized = false;

void Reports::seedSampleData() {
    if (initialized) return;
    initialized = true;

    // Sample transcript records for testing (Student IDs 1001 & 1002)
    transcriptData = {
        { 1001, "Kwame Mensah", "CS201", "Object-Oriented Programming", 3, "A", 4.00 },
        { 1001, "Kwame Mensah", "CS204", "Database Management Systems", 3, "B+", 3.50 },
        { 1001, "Kwame Mensah", "CS208", "Digital Logic & Circuit Design", 3, "A", 4.00 },
        { 1001, "Kwame Mensah", "MA202", "Discrete Mathematics", 3, "B", 3.00 },

        { 1002, "Ama Boateng", "IT301", "Web Application Development", 3, "A", 4.00 },
        { 1002, "Ama Boateng", "IT305", "Computer Networks", 3, "A", 4.00 },
        { 1002, "Ama Boateng", "IT309", "Systems Analysis & Design", 3, "B+", 3.50 }
    };

    // Sample graduating students for testing
    graduatingData = {
        { 1001, "Kwame Mensah", "BSC-CS", "BSc Computer Science", 3.63, "First Class", "Cleared" },
        { 1002, "Ama Boateng", "BSC-IT", "BSc Information Technology", 3.83, "First Class", "Cleared" },
        { 1003, "Kofi Owusu", "BSC-CS", "BSc Computer Science", 3.25, "Second Class Upper", "Cleared" },
        { 1004, "Abena Asante", "BBA", "BSc Business Administration", 3.40, "Second Class Upper", "Pending Balance" }
    };
}

vector<TranscriptRecord> Reports::getTranscriptByStudentID(int studentID) {
    seedSampleData();
    vector<TranscriptRecord> results;
    for (const auto& rec : transcriptData) {
        if (rec.studentID == studentID) {
            results.push_back(rec);
        }
    }
    return results;
}

double Reports::calculateGPA(const vector<TranscriptRecord>& records) {
    if (records.empty()) return 0.0;
    double totalPoints = 0.0;
    int totalCredits = 0;
    for (const auto& r : records) {
        totalPoints += (r.gradePoint * r.credits);
        totalCredits += r.credits;
    }
    return (totalCredits > 0) ? (totalPoints / totalCredits) : 0.0;
}

void Reports::addTranscriptRecord(const TranscriptRecord& record) {
    seedSampleData();
    transcriptData.push_back(record);
}

vector<GraduatingStudentRecord> Reports::getGraduatingListByProgramme(const string& programmeFilter) {
    seedSampleData();
    if (programmeFilter.empty() || programmeFilter == "All Programmes") {
        return graduatingData;
    }

    vector<GraduatingStudentRecord> results;
    string lowerFilter = programmeFilter;
    transform(lowerFilter.begin(), lowerFilter.end(), lowerFilter.begin(), ::tolower);

    for (const auto& s : graduatingData) {
        string combined = s.programmeCode + " " + s.programmeName;
        transform(combined.begin(), combined.end(), combined.begin(), ::tolower);

        if (combined.find(lowerFilter) != string::npos) {
            results.push_back(s);
        }
    }
    return results;
}

void Reports::addGraduatingStudent(const GraduatingStudentRecord& record) {
    seedSampleData();
    graduatingData.push_back(record);
}

bool Reports::exportToCSV(const string& filePath, const vector<string>& headers, const vector<vector<string>>& rows) {
    ofstream file(filePath);
    if (!file.is_open()) return false;

    for (size_t i = 0; i < headers.size(); ++i) {
        file << "\"" << headers[i] << "\"";
        if (i + 1 < headers.size()) file << ",";
    }
    file << "\n";

    for (const auto& row : rows) {
        for (size_t i = 0; i < row.size(); ++i) {
            file << "\"" << row[i] << "\"";
            if (i + 1 < row.size()) file << ",";
        }
        file << "\n";
    }

    file.close();
    return true;
}