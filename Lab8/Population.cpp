#include <iostream>
using namespace std;

void getInput(int& population, int& births, int& deaths, int& years);
void projectPopulation(int population, int births, int deaths, int years);

int main() {
    int population, births, deaths, years;

    getInput(population, births, deaths, years);
    projectPopulation(population, births, deaths, years);

    return 0;
}


void getInput(int& population, int& births, int& deaths, int& years) {
    cout << "Enter size of a population (Minimum 2): ";
    cin >> population;
    while (population < 2) {
        cout << "Invalid Population." << endl;
        cout << "Enter size of a population (Minimum 2): ";
        cin >> population;
    }

    cout << "Enter approximate number of births (Annually): ";
    cin >> births;
    cout << "Enter approximate number of deaths (Annually): ";
    cin >> deaths;

    cout << "Enter number of projected years (Minimum 1) : ";
    cin >> years;
    while (years < 1) {
        cout << "Invalid Year." << endl;
        cout << "Enter number of projected years (Minimum 1) : ";
        cin >> years;
    }
}


void projectPopulation(int population, int births, int deaths, int years) {
    double p = population;

    for (int year = 1; year <= years; year++) {
        double B = births / p;      
        double D = deaths / p;      
        p = p * (1 + B) * (1 - D);  

        cout << "Projected population for Year " << year << " is "
            << static_cast<int>(p + 0.5) << endl;   
    }
}