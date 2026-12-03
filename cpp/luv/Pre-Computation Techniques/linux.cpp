// #include <bits/stdc++.h>
// using namespace std;

// int main()
// {
//     int choice;
//     long double a, b;

//     while (true)
//     {
//         cout << "\n===== SPS CALCULATOR =====\n";
//         cout << "1. Addition\n";
//         cout << "2. Subtraction\n";
//         cout << "3. Multiplication\n";
//         cout << "4. Division\n";
//         cout << "5. Modulus\n";
//         cout << "6. Power\n";
//         cout << "7. Square Root\n";
//         cout << "8. Exit\n";

//         cout << "Enter your choice: ";

//         if (!(cin >> choice))
//         {
//             cout << "Invalid input! Please enter a number.\n";
//             break;
//         }

//         if (choice == 8)
//         {
//             cout << "Thank you for using SPS Calculator!\n";
//             break;
//         }

//         if (choice < 1 || choice > 7)
//         {
//             cout << "Invalid choice! Try again.\n";
//             continue;
//         }

//         if (choice == 7)
//         {
//             cout << "Enter a number: ";

//             if (!(cin >> a))
//             {
//                 cout << "Invalid number input!\n";
//                 break;
//             }

//             if (a < 0)
//                 cout << "Square root of a negative number is not supported!\n";
//             else
//                 cout << "Result: " << sqrt(a) << endl;

//             continue;
//         }

//         cout << "Enter two numbers: ";

//         if (!(cin >> a >> b))
//         {
//             cout << "Invalid number input!\n";
//             break;
//         }

//         switch (choice)
//         {
//         case 1:
//             cout << "Result: " << a + b << endl;
//             break;

//         case 2:
//             cout << "Result: " << a - b << endl;
//             break;

//         case 3:
//             cout << "Result: " << a * b << endl;
//             break;

//         case 4:
//             if (b == 0)
//                 cout << "Division by zero is not allowed!\n";
//             else
//                 cout << "Result: " << a / b << endl;
//             break;

//         case 5:
//             if ((long long)b == 0)
//                 cout << "Modulus by zero is not allowed!\n";
//             else
//                 cout << "Result: "
//                      << (long long)a % (long long)b << endl;
//             break;

//         case 6:
//             cout << "Result: " << pow(a, b) << endl;
//             break;
//         }
//     }

//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;

int main()
{
    int choice;
    long double a, b;

    while (true)
    {
        cout << "\n===== SPS CALCULATOR =====\n";
        cout << "1. Addition\n";
        cout << "2. Subtraction\n";
        cout << "3. Multiplication\n";
        cout << "4. Division\n";
        cout << "5. Modulus\n";
        cout << "6. Power\n";
        cout << "7. Square Root\n";
        cout << "8. Exit\n";

        cout << "Enter your choice: ";

        if (!(cin >> choice))
        {
            cout << "Invalid input! Please enter a number.\n";
            break;
        }

        if (choice == 8)
        {
            cout << "Thank you for using SPS Calculator!\n";
            break;
        }

        if (choice < 1 || choice > 7)
        {
            cout << "Invalid choice! Try again.\n";
            continue;
        }

        if (choice == 7)
        {
            cout << "Enter a number: ";

            if (!(cin >> a))
            {
                cout << "Invalid number input!\n";
                break;
            }

            if (a < 0)
                cout << "Square root of a negative number is not supported!\n";
            else
                cout << "Result: " << sqrt(a) << endl;

            continue;
        }

        cout << "Enter two numbers: ";

        if (!(cin >> a >> b))
        {
            cout << "Invalid number input!\n";
            break;
        }

        switch (choice)
        {
        case 1:
            cout << "Result: " << a + b << endl;
            break;

        case 2:
            cout << "Result: " << a - b << endl;
            break;

        case 3:
            cout << "Result: " << a * b << endl;
            break;

        case 4:
            if (b == 0)
                cout << "Division by zero is not allowed!\n";
            else
                cout << "Result: " << a / b << endl;
            break;

        case 5:
            if ((long long)b == 0)
                cout << "Modulus by zero is not allowed!\n";
            else
                cout << "Result: "
                     << (long long)a % (long long)b << endl;
            break;

        case 6:
            cout << "Result: " << pow(a, b) << endl;
            break;
        }
    }

    return 0;
}