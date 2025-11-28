#include <iostream>
#include <string>
using namespace std;

int main() {
    string answer;
    bool gills, forest, ring, convex;

    cout << "Think of a mushroom from the following list:\n";
    cout << "1. Agaric Jaunissant\n2. Amanite tue-mouches\n3. Cepe de bordeaux\n";
    cout << "4. Coprin chevelu\n5. Girolle\n6. Pied bleu\n\n";

    // First question: gills?
    cout << "Does your mushroom have gills? (yes/no): ";
    cin >> answer;
    gills = (answer == "yes");

    if (!gills) {
        // Only Cepe de bordeaux has pores
        cout << "Your mushroom is Cepe de bordeaux." << endl;
        return 0;
    }

    // Second question: forest?
    cout << "Does your mushroom grow in a forest? (yes/no): ";
    cin >> answer;
    forest = (answer == "yes");

    if (!forest) {
        // Only Agaric Jaunissant and Coprin Chevelu grow in meadows
        cout << "Does your mushroom have a ring? (yes/no): ";
        cin >> answer;
        ring = (answer == "yes");
        if (ring)
            cout << "Your mushroom is Agaric Jaunissant." << endl;
        else
            cout << "Your mushroom is Coprin chevelu." << endl;
        return 0;
    }

    // Forest mushrooms: Amanite tue-mouches, Girolle, Pied bleu
    cout << "Does your mushroom have a ring? (yes/no): ";
    cin >> answer;
    ring = (answer == "yes");

    if (ring) {
        cout << "Your mushroom is Amanite tue-mouches." << endl;
    } else {
        cout << "Does your mushroom have a convex cup? (yes/no): ";
        cin >> answer;
        convex = (answer == "yes");
        if (convex)
            cout << "Your mushroom is Pied bleu." << endl;
        else
            cout << "Your mushroom is Girolle." << endl;
    }

    return 0;
}
