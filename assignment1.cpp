// Kashish Gupta | 0902CS251073
#include <algorithm>
#include <iomanip>
#include <iostream>
using namespace std;
int main() {
    const string names[] = {"Coal","Petroleum","Solar","Wind","Biomass"};
    double energy[5], total = 0;
    for (int i=0;i<5;i++) {
        cout << names[i] << " (kWh): ";
        if (!(cin >> energy[i]) || energy[i]<0) return 1;
        total += energy[i];
    }
    if (total == 0) { cout << "Total must be positive.\n"; return 1; }
    cout << fixed << setprecision(2);
    for (int i=0;i<5;i++) {
        double share = energy[i]/total*100;
        cout << names[i] << (i<2 ? " non-renewable " : " renewable ")
             << share << "% " << string(static_cast<int>(share/2), '*') << "\n";
    }
    cout << "Total: " << total << "\nRenewable: " << energy[2]+energy[3]+energy[4]
         << "\nNon-renewable: " << energy[0]+energy[1] << "\nMaximum: ";
    for (int i=0;i<5;i++) if (energy[i]==*max_element(energy,energy+5)) cout << names[i] << " ";
    cout << "\n";
}
