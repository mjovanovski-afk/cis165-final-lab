#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

int main() {
    const int MAX_STUDENTS = 50;
    const int NAME_WIDTH = 12;
    const int ID_WIDTH = 8;
    const int GPA_WIDTH = 6;
    const std::string INPUT_FILE = "student.txt";
    const std::string OUTPUT_FILE = "sorted_student.txt";

    std::string names[MAX_STUDENTS];
    int ids[MAX_STUDENTS];
    double gpas[MAX_STUDENTS];
    int count = 0;

    std::ifstream inFile(INPUT_FILE);
    if (!inFile.is_open()) {
        std::cout << "Error: Could not open " << INPUT_FILE << std::endl;
        return 1;
    }

    while (count < MAX_STUDENTS && inFile >> names[count] >> ids[count] >> gpas[count]) {
        count++;
    }
    inFile.close();

    for (int i = 1; i < count; i++) {
        std::string tempName = names[i];
        int tempId = ids[i];
        double tempGpa = gpas[i];
        int j = i - 1;

        while (j >= 0 && names[j] > tempName) {
            names[j + 1] = names[j];
            ids[j + 1] = ids[j];
            gpas[j + 1] = gpas[j];
            j--;
        }

        names[j + 1] = tempName;
        ids[j + 1] = tempId;
        gpas[j + 1] = tempGpa;
    }

    std::ofstream outFile(OUTPUT_FILE);
    if (!outFile.is_open()) {
        std::cout << "Error: Could not open " << OUTPUT_FILE << std::endl;
        return 1;
    }

    outFile << std::fixed << std::setprecision(1);
    for (int i = 0; i < count; i++) {
        outFile << std::left << std::setw(NAME_WIDTH) << names[i]
                << std::left << std::setw(ID_WIDTH) << ids[i]
                << std::right << std::setw(GPA_WIDTH) << gpas[i] << std::endl;
    }
    outFile.close();

    std::cout << "Successfully sorted " << count << " records into " << OUTPUT_FILE << std::endl;
    return 0;
}