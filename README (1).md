# ES-301 Programming Assignments

**Name:** Kashish Gupta  
**Roll number:** 0902CS251073  
**Language:** C++17

Compile and run any program using `g++ -std=c++17 assignment1.cpp -o assignment1` and `./assignment1` (on Windows use `./assignment1.exe`). Replace the number for the other assignments.

## 1. Renewable Energy Consumption and Efficiency Analysis

**Algorithm**
1. Read energy in kWh for coal, petroleum, solar, wind and biomass.
2. Sum the inputs and reject a zero total.
3. Divide each value by the total and multiply by 100.
4. Group the sources, print percentage bars and identify the maximum.

```mermaid
flowchart TD
 A[Read energy values] --> B[Check total]
 B --> C[Calculate shares and group totals]
 C --> D[Display bars and maximum]
```

**Sample input:** `100 100 200 100 0`  
**Sample output:** Total 500 kWh, renewable 300, non-renewable 200. Shares 20%, 20%, 40%, 20%, 0%. Maximum: Solar.

**Conclusion:** Solar contributes the largest share in this example.

## 2. Ecosystem Analysis - Food Chain and Energy Flow

**Algorithm**
1. Read producer energy for forest and grassland.
2. For each ecosystem, transfer 10% of energy to the next level and record 90% loss.
3. Display the four levels, bars and compare producer energy.

```mermaid
flowchart TD
 A[Read both ecosystems] --> B[Set producer energy]
 B --> C[Calculate 10 percent transfer and loss]
 C --> D[Repeat for next level]
 D --> E[Display and compare]
```

**Sample input:** `10000 8000`  
**Sample output:** Forest levels 10000, 1000, 100, 10 kJ. Grassland levels 8000, 800, 80, 8 kJ. Higher producer energy: Forest.

**Conclusion:** Energy decreases at each trophic level under the 10% rule.

## 3. Biodiversity Assessment and Conservation Analysis

**Algorithm**
1. Load the illustrative species dataset and counts.
2. Sum individuals and count endangered species.
3. Find the minimum count and calculate the endangered percentage.
4. Display conservation suggestions.

```mermaid
flowchart TD
 A[Load species] --> B[Sum counts and find minimum]
 B --> C[Calculate endangered percentage]
 C --> D[Display report and measures]
```

**Sample input:** Built-in dataset.  
**Sample output:** 5 species, 220 individuals, lowest: Tiger, endangered species: 40%.

**Conclusion:** The example supports prioritizing endangered species and habitat monitoring. Categories are simplified and mutually exclusive in this dataset; real species can be both endemic and endangered.

## 4. Environmental Pollution Monitoring and Analysis

**Algorithm**
1. Read US AQI, pH, turbidity, dissolved oxygen, noise and the noise limit.
2. Classify AQI and check pH against 6.5–8.5 and noise against the limit.
3. Calculate illustrative relative screening scores and draw bars.
4. Report the highest score and control measures.

```mermaid
flowchart TD
 A[Read measurements] --> B[Classify and check limits]
 B --> C[Calculate screening scores]
 C --> D[Display bars and controls]
```

**Sample input:** `75 7.5 2 5 60 70`  
**Sample output:** Air: Moderate, water pH: Normal, noise: Within limit. Highest screening score: Water.

**Conclusion:** The scores are illustrative comparisons using assumed water screening values of 5 NTU and 5 mg/L. Different units cannot establish a definitive most-polluted parameter.

## 5. Rainwater Harvesting and Water Conservation Calculator

**Algorithm**
1. Read roof area, rainfall, collection efficiency, population and daily use.
2. Calculate harvest as area × rainfall × efficiency / 1000 in cubic metres.
3. Calculate annual demand as people × daily litres × 365 / 1000.
4. Calculate the percentage of demand covered, capped at 100%.
5. Display results and conservation measures.

```mermaid
flowchart TD
 A[Read inputs] --> B[Calculate harvest]
 B --> C[Calculate annual demand]
 C --> D[Calculate coverage]
 D --> E[Display measures]
```

**Sample input:** `100 800 0.8 4 100`  
**Sample output:** Harvest 64.00 m3/year, demand 146.00 m3/year, coverage 43.84%.

**Conclusion:** Rainwater could cover about 44% of annual demand in this example, assuming sufficient storage.
