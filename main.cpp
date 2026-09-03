#include <iostream>
#include <string>
using namespace std;

int main() {
    int num_subjects;
    double score, total = 0;
    double average;
    string grade;

    cout << "Enter number of subjects: " << endl;
    cin >> num_subjects;

    while (num_subjects <= 0) {
        cout << "Number of subjects must be greater than 0. Try again: ";
        cin >> num_subjects;
    }

    for (int i = 1; i <= num_subjects; i = i + 1) {
        cout << "Enter score for subject " << i << ": ";
        cin >> score;
        total = total + score;
    }

    cout << "Total score: " << total << endl;

    average = total / num_subjects;

    cout << "Average score: " << average << endl;

    if (average >= 85) {
        cout << "A+";
    }
    else if (average >= 80) {
        cout << "A";
    }
    else if (average >= 75) {
        cout << "B+";
    }
    else if (average >= 70) {
        cout << "B";
    }
    else if (average >= 65) {
        cout << "C+";
    }
    else if (average >= 60) {
        cout << "C";
    }
    else if (average >= 55) {
        cout << "D+";
    }
    else if (average >= 50) {
        cout << "D";
    }
    else {
        cout << "F";
    }

    return 0;
}
