#include<iostream>
#include<string.h>
#include<fstream>
const int maxLen = 1000;
using namespace std;

struct Team { 
    char name[101]; 
    char members[3][20]; 
    int solved; 
    int penalty; 

    void Print() {
        cout << name << ' ' << members[0] << ' ' << members[1] << ' ' << members[2] << ' ' << solved << ' ' << penalty << '\n';
    }
};

int readFile(Team a[], const char* filename) {
    int n = 0;
    char line[maxLen];
    ifstream fIn(filename);

    while (fIn.getline(line, maxLen)) {
        strcpy( a[n].name, strtok(line, "|"));
        strcpy(a[n].members[0], strtok(NULL, ","));
        strcpy(a[n].members[1], strtok(NULL, ","));
        strcpy(a[n].members[2], strtok(NULL, "|"));
        a[n].solved = atoi(strtok(NULL, "|"));
        a[n].penalty = atoi(strtok(NULL, "*"));
        n++;
    }
    fIn.close();
    return n;
}

bool checkOrder(Team t1, Team t2) {
    if (t1.solved != t2.solved) return t1.solved > t2.solved;
    return t1.penalty < t2.penalty;
}

void Sort(Team a[], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = i+1; j < n; j++) {
            if (checkOrder(a[i], a[j]) == false) swap(a[i], a[j]);
        }
    }
}

int Count(Team a[], int n, int x) {
    int ans = 0;
    for (int i = 0; i < n; i++) if (a[i].solved >= x) ans++;
    return ans;
}

int findX(Team a[], int n) {
    if (n <= 30) return a[n-1].solved;
    int ans = 0;
    for (int i = 0; i < n-1; i++) {
        if (a[i].solved != a[i+1].solved) {
            if (i+1 <= 30) ans = a[i].solved;
            else break;
        }
    }
    return ans;
}

// 13 13 13 12 12 12 12 11 11 11 11 10 10

int main () {
    Team a[maxLen];
    int n = readFile(a, "standing.txt");

    Sort(a, n);

    // for (int i = 0; i < 10; i++) a[i].Print();

    cout << findX(a, n);

    return 0;
}
