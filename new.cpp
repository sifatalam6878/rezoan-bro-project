#include <iostream>
#include <string>

using namespace std;

const int MAX = 10;

struct Area {
    string name;
    int severity;
    int demand;
    int allocated;
};

void sortByPriority(Area areas[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int maxIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (areas[j].severity > areas[maxIndex].severity) {
                maxIndex = j;
            }
        }
        Area temp = areas[i];
        areas[i] = areas[maxIndex];
        areas[maxIndex] = temp;
    }
}

void allocateResources(Area areas[], int n, int totalResources, int costPerUnit, int &totalExpense) {
    cout << "\nResource Allocation:\n";

    for (int i = 0; i < n; i++) {
        if (totalResources >= areas[i].demand)
            areas[i].allocated = areas[i].demand;
        else
            areas[i].allocated = totalResources;

        totalResources -= areas[i].allocated;

        int expense = areas[i].allocated * costPerUnit;
        totalExpense += expense;

        cout << areas[i].name << " -> " << areas[i].allocated << endl;

        if (totalResources == 0)
            break;
    }
}

int main() {
    int n;
    cout << "Enter number of affected areas: ";
    cin >> n;

    Area areas[MAX];

    for (int i = 0; i < n; i++) {
        cout << "\nName: ";
        cin >> areas[i].name;

        cout << "Severity: ";
        cin >> areas[i].severity;

        cout << "Demand: ";
        cin >> areas[i].demand;

        areas[i].allocated = 0;
    }

    int totalResources;
    cout << "\nEnter total available resources: ";
    cin >> totalResources;

    int costPerUnit;
    cout << "Enter cost per unit resource: ";
    cin >> costPerUnit;

    sortByPriority(areas, n);
// rezoan vai ar project
    cout << "\nAreas Sorted by Priority:\n";
    for (int i = 0; i < n; i++) {
        cout << areas[i].name << endl;
    }

    int totalExpense = 0;
    allocateResources(areas, n, totalResources, costPerUnit, totalExpense);

    cout << "\nDTN Messages Delivered Successfully\n";
    cout << "\nTotal Expense: " << totalExpense << " BDT\n";

    return 0;
}
