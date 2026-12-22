// Kashish Gupta | 0902CS251073
#include <cmath>
#include <iomanip>
#include <iostream>
using namespace std;
int main() {
    double forest, grass;
    cout << "Producer energy in forest and grassland (kJ): ";
    if (!(cin >> forest >> grass) || forest<0 || grass<0) return 1;
    const string levels[] = {"Producer","Primary","Secondary","Tertiary"};
    cout << fixed << setprecision(2);
    for (int eco=0;eco<2;eco++) {
        double e = eco ? grass : forest;
        cout << (eco ? "Grassland" : "Forest") << "\nLevel Energy(kJ) Loss to next(kJ)\n";
        for (int i=0;i<4;i++) {
            cout << levels[i] << " " << e << " ";
            if (i<3) cout << e*0.9 << " " << string(e/(eco ? max(1.0,grass) : max(1.0,forest))*40, '*');
            else cout << "-";
            cout << "\n";
            e *= 0.1;
        }
    }
    cout << "Higher producer energy: " << (forest==grass ? "Equal" : forest>grass ? "Forest" : "Grassland") << "\n";
}
