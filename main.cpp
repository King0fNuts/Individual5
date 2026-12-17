
#include <iostream>
#include <string>
using namespace std;
 
struct PLANE {
    string city;      
    int number;       
    double time;      
};
 
int main() {
    PLANE p[100];
    int n;
    cin >> n;                      
 
    double s = 0;
    for (int i = 0; i < n; i++) {
        cin >> p[i].city >> p[i].number >> p[i].time;
        s += p[i].time;
    }
    double avg = s / n;
 
    bool found = false;
    for (int i = 0; i < n; i++) {
        bool one = false;          
        for (int x = p[i].number; x > 0; x /= 10)
            if (x % 10 == 1)
                one = true;
 
        if (p[i].time - avg >= 1 && !one) {
            cout << p[i].city << " " << p[i].number << " " << p[i].time << endl;
            found = true;
        }
    }
 
    if (!found)
        cout << "No flights" << endl;
}
 

