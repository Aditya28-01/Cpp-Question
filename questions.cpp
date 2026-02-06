#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>

using namespace std;

int main() {
    // Question 1
    int age, len;
    cin >> age >> len;
    if (age >= 12 && len >= 150) cout << "Eligible" << endl;
    else cout << "Not eligible" << endl;

    // Question 2
    int days, fine;
    cin >> days;
    if (days <= 5) fine = 5;
    else if (days <= 10) fine = 10;
    else fine = 15;
    cout << fine << endl;

    // Question 3
    int pts;
    char gd;
    cin >> pts;
    if (pts >= 90) gd = 'A';
    else if (pts >= 80) gd = 'B';
    else if (pts >= 70) gd = 'C';
    else if (pts >= 60) gd = 'D';
    else gd = 'F';
    cout << gd << endl;

    // Question 4
    int temp;
    cin >> temp;
    if (temp < 0) cout << "Freezing" << endl;
    else if (temp <= 10) cout << "Very Cold" << endl;
    else if (temp <= 20) cout << "Cold" << endl;
    else if (temp <= 30) cout << "Warm" << endl;
    else cout << "Hot" << endl;

    // Question 5
    int yrs;
    float pr = 20.0;
    cin >> yrs;
    if (yrs < 12) pr *= 0.5;
    else if (yrs >= 60) pr *= 0.7;
    cout << pr << endl;

    // Question 6
    int key = 7, guess;
    cin >> guess;
    if (guess < key) cout << "Low" << endl;
    else if (guess > key) cout << "High" << endl;
    else cout << "Correct" << endl;

    // Question 7
    int bill;
    float off;
    cin >> bill;
    if (bill >= 3000) off = 0.30;
    else if (bill >= 2000) off = 0.20;
    else if (bill >= 1000) off = 0.10;
    else off = 0;
    cout << bill - (bill * off) << endl;

    // Question 8
    int yr;
    cin >> yr;
    if ((yr % 4 == 0 && yr % 100 != 0) || (yr % 400 == 0)) cout << "Leap" << endl;
    else cout << "No" << endl;

    // Question 9
    int pay, cr;
    cin >> pay >> cr;
    if (pay >= 3000 && cr >= 700) cout << "Eligible" << endl;
    else cout << "No" << endl;

    // Question 10
    int exp, sal;
    float extra;
    cin >> exp >> sal;
    if (exp < 5) extra = 0;
    else if (exp <= 10) extra = sal * 0.10;
    else extra = sal * 0.20;
    cout << extra << endl;

    // Question 11
    int bal = 1000, op, val;
    cin >> op;
    if (op == 1) cout << bal << endl;
    else if (op == 2) { cin >> val; bal += val; cout << bal << endl; }
    else if (op == 3) { 
        cin >> val; 
        if (val <= bal) { bal -= val; cout << bal << endl; }
        else cout << "Low" << endl;
    }

    // Question 12
    int h;
    cin >> h;
    if (h >= 5 && h < 12) cout << "Morning" << endl;
    else if (h >= 12 && h < 17) cout << "Afternoon" << endl;
    else if (h >= 17 && h < 21) cout << "Evening" << endl;
    else cout << "Night" << endl;

    // Question 13
    float cel, fah;
    cin >> cel;
    fah = (cel * 9/5) + 32;
    cout << fah << (cel > 30 ? " Hot" : " Cold") << endl;

    // Question 14
    int n;
    cin >> n;
    cout << (n % 2 == 0 ? "Even" : "Odd") << endl;

    // Question 15
    int num;
    cin >> num;
    if (num > 0) cout << "Pos" << endl;
    else if (num < 0) cout << "Neg" << endl;
    else cout << "Zero" << endl;

    // Question 16
    int a, b, c;
    cin >> a >> b >> c;
    cout << max({a, b, c}) << endl;

    // Question 17
    char ch;
    cin >> ch;
    ch = tolower(ch);
    if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') cout << "Vowel" << endl;
    else cout << "Consonant" << endl;

    // Question 18
    string pw = "python123", str;
    cin >> str;
    cout << (str == pw ? "Matched" : "Wrong") << endl;

    // Question 19
    int x;
    cin >> x;
    if (x % 5 == 0 && x % 11 == 0) cout << "Yes" << endl;
    else cout << "No" << endl;

    // Question 20
    char sym;
    cin >> sym;
    if (isupper(sym)) cout << "Upper" << endl;
    else if (islower(sym)) cout << "Lower" << endl;
    else if (isdigit(sym)) cout << "Digit" << endl;
    else cout << "Special" << endl;

    return 0;
}