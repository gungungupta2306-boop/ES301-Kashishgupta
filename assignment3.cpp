// Kashish Gupta | 0902CS251073
#include <algorithm>
#include <iomanip>
#include <iostream>
#include <vector>
using namespace std;
struct Species { string name, type, status; int count; };
int main() {
    vector<Species> data = {
        {"Neem","Plant","Common",120}, {"Mango","Plant","Common",65},
        {"Tiger","Animal","Endangered",8}, {"Lion-tailed macaque","Animal","Endangered",12},
        {"Nilgiri tahr","Animal","Endemic",15}
    }; // Illustrative local survey, not actual field observations.
    int population=0, endangered=0, lowest=data[0].count;
    for (const auto &s:data) {
        cout << s.name << " | " << s.type << " | " << s.status << " | " << s.count << "\n";
        population += s.count;
        endangered += s.status=="Endangered";
        lowest = min(lowest,s.count);
    }
    cout << "Species: " << data.size() << "\nPopulation: " << population << "\nLowest: ";
    for (const auto &s:data) if (s.count==lowest) cout << s.name << " ";
    cout << "\nEndangered species: " << fixed << setprecision(2)
         << 100.0*endangered/data.size() << "%\n";
    if (endangered) cout << "Protect habitats and monitor endangered populations.\n";
    cout << "Prioritize surveys of the least abundant species.\n";
}
