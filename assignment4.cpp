// Kashish Gupta | 0902CS251073
#include <algorithm>
#include <cmath>
#include <iostream>
using namespace std;
int main() {
    int aqi;
    double ph, turbidity, oxygen, noise, limit;
    cout << "Enter US AQI, pH, turbidity (NTU), dissolved oxygen (mg/L), noise and noise limit (dB): ";
    if (!(cin >> aqi >> ph >> turbidity >> oxygen >> noise >> limit) ||
        aqi<0 || aqi>500 || ph<0 || ph>14 || turbidity<0 || oxygen<0 || noise<0 || limit<=0) return 1;
    string category = aqi<=50?"Good":aqi<=100?"Moderate":aqi<=150?"Unhealthy for sensitive groups":
        aqi<=200?"Unhealthy":aqi<=300?"Very unhealthy":"Hazardous";
    cout << "Air: " << category << "\nWater pH: " << (ph>=6.5 && ph<=8.5?"Normal":"Outside range")
         << "\nNoise: " << (noise<=limit?"Within limit":"Above limit") << "\n";
    // Illustrative severity scores relative to screening thresholds.
    double scores[] = {aqi/100.0, max({abs(ph-7.5),turbidity/5.0,oxygen>0?5.0/oxygen:1e6}), noise/limit};
    string labels[] = {"Air","Water","Noise"};
    int worst = max_element(scores,scores+3)-scores;
    for (int i=0;i<3;i++) cout << labels[i] << " relative score " << scores[i] << " "
        << string(static_cast<int>(min(40.0,scores[i]*10)), '*') << "\n";
    cout << "Highest screening score: " << labels[worst] << "\n"
         << "Controls: reduce emissions, treat wastewater and use noise barriers.\n";
}
