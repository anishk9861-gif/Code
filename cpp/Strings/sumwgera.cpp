// ============================================================
//  STRING NOTES FOR REVISION (C++)
//  Run this file. Every example prints its result, and the
//  expected output is written in the comment next to it.
// ============================================================

#include <bits/stdc++.h>
using namespace std;

int main() {

    // ----------------------------------------------------------
    // 1. BASICS: size and index
    // ----------------------------------------------------------
    // A string is a row of characters. Index starts from 0.
    //     s     = "hello"  ->  h  e  l  l  o
    //     index                0  1  2  3  4
    string s = "hello";
    cout << "1. size  = " << s.size() << "\n";            // 5
    cout << "   s[0]  = " << s[0] << "\n";                // h
    cout << "   last  = " << s[s.size() - 1] << "\n";     // o  (last index = size - 1)


    // ----------------------------------------------------------
    // 2. char vs string  (very common mistake!)
    // ----------------------------------------------------------
    //   'A'  single quotes = ONE character  (char)
    //   "A"  double quotes = a string
    // s[i] gives ONE character, so compare it with SINGLE quotes.
    string dna = "ATGC";
    if (dna[0] == 'A') cout << "2. first letter is A\n";  // correct
    // if (dna[0] == "A")   <- WRONG, char compared with string
    // if (dna[0] == 'A')   <- RIGHT

    // Digits inside a string are also characters:
    //   compare with '0' and '1' in quotes, NOT with 0 and 1.
    string bits = "01";
    if (bits[0] == '0' && bits[1] == '1') cout << "   bits are 0 then 1\n";


    // ----------------------------------------------------------
    // 3. Change one character
    // ----------------------------------------------------------
    string w = "cat";
    w[0] = 'b';                                           // single quotes again
    cout << "3. " << w << "\n";                           // bat


    // ----------------------------------------------------------
    // 4. BUILD a new string with +=   (very useful)
    // ----------------------------------------------------------
    // Start with an empty string, then add pieces one by one.
    string res = "";
    res += 'A';                                           // add a char   -> "A"
    res += 'T';                                           //              -> "AT"
    res += "GC";                                          // add a string -> "ATGC"
    cout << "4. " << res << "\n";                         // ATGC


    // ----------------------------------------------------------
    // 5. Make a string of EVEN indices and ODD indices
    // ----------------------------------------------------------
    string x = "abcdef";                                  // index: a0 b1 c2 d3 e4 f5
    string even = "", odd = "";
    for (int i = 0; i < (int)x.size(); i++) {
        if (i % 2 == 0) even += x[i];                     // indices 0, 2, 4
        else            odd  += x[i];                     // indices 1, 3, 5
    }
    cout << "5. even = " << even << ", odd = " << odd << "\n";   // ace , bdf

    // Shortcut: jump by 2 instead of using if
    string even2 = "", odd2 = "";
    for (int i = 0; i < (int)x.size(); i += 2) even2 += x[i];    // start 0
    for (int i = 1; i < (int)x.size(); i += 2) odd2  += x[i];    // start 1
    cout << "   shortcut: " << even2 << " , " << odd2 << "\n";   // ace , bdf


    // ----------------------------------------------------------
    // 6. DELETE the odd indices
    // ----------------------------------------------------------
    // Way A (easiest): build a new string with only even indices.
    string y = "abcdef";
    string keep = "";
    for (int i = 0; i < (int)y.size(); i += 2) keep += y[i];
    cout << "6A. " << keep << "\n";                        // ace

    // Way B: erase from the BACK.
    // Why back? After erase, everything after it shifts left,
    // so going forward would skip characters.
    string z = "abcdef";
    for (int i = (int)z.size() - 1; i >= 0; i--) {
        if (i % 2 == 1) z.erase(i, 1);
    }
    cout << "6B. " << z << "\n";                           // ace


    // ----------------------------------------------------------
    // 7. erase / pop_back
    // ----------------------------------------------------------
    string e = "abcdef";
    e.erase(2, 3);               // erase(start index, how many) -> removes c, d, e
    cout << "7. " << e << "\n";                            // abf

    string p = "hello";
    p.pop_back();                // remove the last character
    cout << "   " << p << "\n";                            // hell

    string r = "hello";
    r.erase(remove(r.begin(), r.end(), 'l'), r.end());     // remove ALL 'l'
    cout << "   " << r << "\n";                            // heo


    // ----------------------------------------------------------
    // 8. if vs else if  (the A<->T, G<->C trap)
    // ----------------------------------------------------------
    // WRONG: separate ifs. After A becomes T, the next if sees T
    // and changes it back.
    string wrong = "ATGC";
    for (int i = 0; i < (int)wrong.size(); i++) {
        if (wrong[i] == 'A') wrong[i] = 'T';
        if (wrong[i] == 'T') wrong[i] = 'A';
        if (wrong[i] == 'G') wrong[i] = 'C';
        if (wrong[i] == 'C') wrong[i] = 'G';
    }
    cout << "8. wrong = " << wrong << "\n";                // AAGG  (bad)

    // RIGHT: else if, so only ONE branch runs per character.
    string right = "ATGC";
    for (int i = 0; i < (int)right.size(); i++) {
        if      (right[i] == 'A') right[i] = 'T';
        else if (right[i] == 'T') right[i] = 'A';
        else if (right[i] == 'G') right[i] = 'C';
        else if (right[i] == 'C') right[i] = 'G';
    }
    cout << "   right = " << right << "\n";                // TACG  (good)


    // ----------------------------------------------------------
    // 9. Reverse a string
    // ----------------------------------------------------------
    string t1 = "hello";
    string rev = "";
    for (int i = 0; i < (int)t1.size(); i++) rev = t1[i] + rev;  // add at the FRONT
    cout << "9. " << rev << "\n";                           // olleh

    string t2 = "hello";
    reverse(t2.begin(), t2.end());                          // built-in way
    cout << "   " << t2 << "\n";                             // olleh


    // ----------------------------------------------------------
    // 10. SUM of digits in a string
    // ----------------------------------------------------------
    // '4' is a character, not the number 4.
    // c - '0' converts the digit character into its real number.
    string num = "4821";
    int sum = 0;
    for (char c : num) sum += c - '0';                      // 4 + 8 + 2 + 1
    cout << "10. digit sum = " << sum << "\n";              // 15

    // Count how many 1s in a binary string:
    string bin = "101101";
    int ones = 0;
    for (char c : bin) if (c == '1') ones++;
    cout << "    ones = " << ones << "\n";                   // 4


    // ----------------------------------------------------------
    // 11. Count one character
    // ----------------------------------------------------------
    string q = "banana";
    int cnt = 0;
    for (char c : q) if (c == 'a') cnt++;
    cout << "11. count of a = " << cnt << "\n";              // 3
    cout << "    same     = " << count(q.begin(), q.end(), 'a') << "\n";  // 3


    // ----------------------------------------------------------
    // 12. Small useful things
    // ----------------------------------------------------------
    string u = "hello world";
    cout << "12. substr = " << u.substr(0, 5) << "\n";      // hello  (start, length)
    cout << "    find   = " << u.find("world") << "\n";     // 6  (index where it starts)

    string srt = "dcba";
    sort(srt.begin(), srt.end());                           // sort characters
    cout << "    sorted = " << srt << "\n";                  // abcd


    // ----------------------------------------------------------
    // 13. READING strings (in contest problems)
    // ----------------------------------------------------------
    //   string s;
    //   cin >> s;              reads ONE word (stops at a space)
    //   getline(cin, s);       reads the WHOLE line, spaces included
    //
    //   Input "ATGC" (no spaces)  ->  use  string s;  cin >> s;
    //   Input "A T G C" (spaces)  ->  each letter is a separate word


    // ----------------------------------------------------------
    // COMMON MISTAKES - CHECKLIST
    // ----------------------------------------------------------
    //  1. string s[n]  means n different strings.
    //     For one string of letters use  string s;
    //  2. Writing into an EMPTY string:  string s;  s[0] = 'a';  is WRONG.
    //     Read it first (cin >> s) or build it with +=.
    //  3. 'A' (char) vs "A" (string): s[i] needs single quotes.
    //  4. Digit characters need quotes:  s[i] == '0', not s[i] == 0.
    //  5. Chain of separate ifs can change a character twice. Use else if.
    //  6. Erasing in a forward loop skips characters. Loop from the back.
    //  7. Print "\n" after every answer, or outputs stick together.
    //  8. Index range is 0 to size-1. Reading s[size] is a bug.

    return 0;
}









//concept:

string a(3, 'A');   // "AAA"
string b(4, 'x');   // "xxxx"
string c(2, '-');   // "--"

