#include <iostream>
using namespace std;


void displayLine();                       
int getScore();                           
double computeAverage(int total);         
char findGrade(double average);          
void displayResult(double average, char grade); 

int main() {
    int total = 0;

    cout << "Find Average for 5 Scores" << endl;
    displayLine();

    for (int i = 0; i < 5; i++)
        total += getScore();

    double average = computeAverage(total);
    char grade = findGrade(average);
    displayResult(average, grade);

    return 0;
}

void displayLine() {
    cout << "------------------------------" << endl;
    cout << "------------------------------" << endl;
}

int getScore() {
    int score;
    cout << "Enter score: ";
    cin >> score;
    while (score < 0 || score > 100) {
        cout << "!!! INVALID SCORE" << endl;
        cout << "Enter score: ";
        cin >> score;
    }
    return score;
}

double computeAverage(int total) {
    return total / 5.0;
}
char findGrade(double average) {
    char grade;
    if (average >= 80)      grade = 'A';
    else if (average >= 65) grade = 'B';
    else if (average >= 50) grade = 'C';
    else if (average >= 40) grade = 'D';
    else                    grade = 'F';
    return grade;
}

void displayResult(double average, char grade) {
    cout << "The average score is " << average << endl;
    cout << "The average grade is " << grade << endl;
    displayLine();
}