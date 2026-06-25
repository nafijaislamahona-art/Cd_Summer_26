#include<iostream>
using namespace std;

void checkNumeric(string str)
{
    for(int i = 0; i < str.length(); i++)
    {
        if(str[i] < '0' || str[i] > '9')
        {
            cout << "Not Numeric Constant";
            return;
        }
    }
    cout << "Numeric Constant";
}

void checkOperator(string str)
{
    int count = 1;

    for(int i = 0; i < str.length(); i++)
    {
        if(str[i] == '+' || str[i] == '-' ||
           str[i] == '*' || str[i] == '/' ||
           str[i] == '%' || str[i] == '=')
        {
            cout << "operator" << count << ": "
                 << str[i] << endl;
            count++;
        }
    }
}

void checkComment()
{
    string str;

    cout << "Enter input: ";
    getline(cin, str);

    for(int i = 0; i < str.length()-1; i++)
    {
        if(str[i] == '/' && str[i+1] == '/')
        {
            cout << "Single line comment";
            return;
        }
        else if(str[i] == '/' && str[i+1] == '*')
        {
            cout << "Multi line comment";
            return;
        }
    }

    cout << "not a Comment";
}

void checkIdentifier()
{
    string str;

    cout << "Enter a string: ";
    cin >> str;

    if(!((str[0] >= 'A' && str[0] <= 'Z') ||
         (str[0] >= 'a' && str[0] <= 'z') ||
         str[0] == '_'))
    {
        cout << "Not Identifier";
        return;
    }

    for(int i = 1; i < str.length(); i++)
    {
        if(!((str[i] >= 'A' && str[i] <= 'Z') ||
             (str[i] >= 'a' && str[i] <= 'z') ||
             (str[i] >= '0' && str[i] <= '9') ||
             str[i] == '_'))
        {
            cout << "Not Identifier";
            return;
        }
    }

    cout << "Valid Identifier";
}

void arrayAvg()
{
    int n, sum = 0;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
        sum += arr[i];
    }

    float average = (float)sum / n;

    cout << "Average = " << average;
}

void checkMaxMin()
{
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    for(int i = 0; i < n; i++)
        cin >> arr[i];

    int minimum = arr[0];
    int maximum = arr[0];

    for(int i = 1; i < n; i++)
    {
        if(arr[i] < minimum)
            minimum = arr[i];

        if(arr[i] > maximum)
            maximum = arr[i];
    }

    cout << "Min = " << minimum << endl;
    cout << "Max = " << maximum;
}

void Name()
{
    string firstName, lastName, fullName;

    cout << "Enter first name: ";
    cin >> firstName;

    cout << "Enter last name: ";
    cin >> lastName;

    fullName = firstName + " " + lastName;

    cout << "Full name = " << fullName;
}

int main()
{
    int ch;
    string str;

    cout << "1. Check Numeric Constant\n";
    cout << "2. Check Operator\n";
    cout << "3. Check Comment\n";
    cout << "Enter Choice: ";
    cin >> ch;
    cin.ignore();

    if(ch == 1 || ch == 2)
    {
        cout << "Enter input: ";
        getline(cin, str);
    }

    switch(ch)
    {
        case 1:
            checkNumeric(str);
            break;

        case 2:
            checkOperator(str);
            break;

        case 3:
            checkComment();
            break;

        default:
            cout << "Invalid Choice";
    }

    cout << "\n\nCheck Identifier-\n";
    checkIdentifier();

    cout << "\nArray Average-\n";
    arrayAvg();

    cout << "\nMax & Min-\n";
    checkMaxMin();

    cout << "\nFull Name-\n";
    Name();

    return 0;
}
