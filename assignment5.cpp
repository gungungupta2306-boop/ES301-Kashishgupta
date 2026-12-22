// Kashish Gupta | 0902CS251073
#include <algorithm>
#include <iomanip>
#include <iostream>
using namespace std;
int main() {
    double area, rainfall, efficiency, daily;
    int people;
    cout << "Enter roof area (m2), rainfall (mm), efficiency (0-1), people, daily use (L/person): ";
    if (!(cin >> area >> rainfall >> efficiency >> people >> daily) ||
        area<0 || rainfall<0 || efficiency<0 || efficiency>1 || people<=0 || daily<=0) return 1;
    double volume = area*rainfall*efficiency/1000;
    double demand = people*daily*365/1000;
    double coverage = min(100.0,volume/demand*100);
    cout << fixed << setprecision(2) << "Harvest: " << volume << " m3/year\nDemand: "
         << demand << " m3/year\nDemand coverage: " << coverage << "%\n";
    cout << "Measures: repair leaks, install efficient fixtures and maintain filters.\n";
}
