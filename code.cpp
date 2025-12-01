//Ouestion 1: The Farmer’s Fencing Problem
//Problem Story:
//A farmer named Raju owns a rectangular piece of land.
//He wants to build a fence around it and also plant crops inside the land.
//To plan the fencing and crop area, he needs to calculate:
//The area of the rectangle (for crops).
//The perimeter of the rectangle (for fencing).
//He knows the length and width of the land in meters.
//Can you help Raju write a program to find both the area and perimeter of his land?
// Task:
//Write a program that takes two integers as input — the length and width of the rectangle —
//and prints the area and perimeter.
// Input Format:
//The first line contains two integers,
//length and width — dimensions of the rectangle.
// Output Format:
//Print two lines:
//First line: "Area = <value>"
//Second line: "Perimeter = <value>"

#include <iostream>
using namespace std;

int main() {
    int length, width;

    cin >> length >> width;

    int area = length * width;
    int perimeter = 2 * (length + width);

    cout << "Area = " << area << endl;
    cout << "Perimeter = " << perimeter << endl;
    
    return 0;
}

// Ouestion 2: Chef’s Temperature Converter
// Problem Story:
//Chef Rohan is preparing a special recipe that needs the oven temperature in Fahrenheit,
//but his thermometer only shows Celsius readings.
//He needs your help to convert the temperature from Celsius to Fahrenheit
//so that his dish cooks perfectly.
//Can you write a program to help Chef Rohan convert Celsius to Fahrenheit?
// Task:
//Write a program that takes a temperature in Celsius as input
//and prints the equivalent temperature in Fahrenheit.
// Input Format:
//The input contains a single floating-point or integer number C — the temperature in Celsius.
// Output Format:
//Print the temperature in Fahrenheit rounded to 2 decimal places,
//in the format:
//"Temperature in Fahrenheit = <value>"
// Formula:
//F= (C*9/5)+32

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double C;

    // Input temperature in Celsius
    cin >> C;

    // Convert to Fahrenheit
    double F = (C * 9.0 / 5.0) + 32;

    // Output rounded to 2 decimal places
    cout << fixed << setprecision(2);
    cout << "Temperature in Fahrenheit = " << F;

    return 0;
}

//Question 3: The Shopkeeper’s Lucky Number
//Problem Story:
//A shopkeeper named Ramesh has a lucky number. He believes that if the number is even, he will have a lucky day, and if it is odd, he will have to work harder. He also wants to check if the number is divisible by 5, as that brings him extra luck!
//Can you help Ramesh write a program to check his number?
//Task:
//Write a program that takes an integer as input and:
//Checks whether it is even or odd.
//Checks whether it is divisible by 5 or not.
//Input Format:
//The first line contains one integer — the lucky number.
//Output Format:
//Print two lines:
//First line: "Even Number" or "Odd Number"
//Second line: "Divisible by 5" or "Not Divisible by 5"
//Example 1:
//Input: 25
//Output:
//Odd Number
//Divisible by 5
//Example 2:
//Input: 12
//Output:
//Even Number
//Not Divisible by 5

#include <iostream>
using namespace std;

int main() {
    int num;

    cin >> num;

    if (num % 2 == 0)
        cout << "Even Number" << endl;
    else
        cout << "Odd Number" << endl;

    if (num % 5 == 0)
        cout << "Divisible by 5";
    else
        cout << "Not Divisible by 5";

    return 0;
}

// The Mathematician’s Number Challenge
//Problem Story:
//Riya, a young mathematician, loves playing with numbers. One day, she picks a number and wants to check two things:
//Whether the number is prime or not.
//Whether it is even or odd.
//She wants your help to write a program that tells her both answers.
//Task:
//Write a program that takes an integer as input and:
//Checks if it is a prime number or not.
//Checks whether it is even or odd.
//Input Format:
//The first line contains one integer — the number to check.
//Output Format:
//Print two lines:
//First line: "Prime Number" or "Not Prime"
//Second line: "Even Number" or "Odd Number"
//Example 1:
//Input: 7
//Output:
//Prime Number
//Odd Number
//Example 2:
//Input: 10
//Output:
//Not Prime
//Even Number

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    bool isPrime = true;

    if (n <= 1) {
        isPrime = false;
    } else {
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                isPrime = false;
                break;
            }
        }
    }

    if (isPrime)
        cout << "Prime Number" << endl;
    else
        cout << "Not Prime" << endl;

    if (n % 2 == 0)
        cout << "Even Number";
    else
        cout << "Odd Number";

    return 0;
}

//Question 5: The Carpenter’s Measurement Problem
//Problem Story:
//A carpenter named Mohan is cutting two wooden planks of different lengths.
//He wants to cut both planks into smaller equal pieces without any leftover wood.
//To do this, he needs to find the greatest common divisor (GCD) of the two lengths.
//He also wants to know the least common multiple (LCM) — the smallest length at which both planks can be exactly aligned if placed end to end repeatedly.
//Can you help Mohan calculate both the GCD and LCM of the given two lengths?
//Task:
//Write a program that takes two integers as input and:
//Calculates the GCD (Greatest Common Divisor) of the two numbers.
//Calculates the LCM (Least Common Multiple) of the two numbers.
//Input Format:
//The first line contains two integers — the lengths of the two planks.
//Output Format:
//Print two lines:
//First line: "GCD = <value>"
//Second line: "LCM = <value>"
//Example 1:
//Input: 12 18
//Output:
//GCD = 6
//LCM = 36
//Example 2:
//Input: 8 20
//Output:
//GCD = 4
//LCM = 40

#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    int x = a, y = b;

    while (y != 0) {
        int temp = y;
        y = x % y;
        x = temp;
    }
    int gcd = x;
    int lcm = (a * b) / gcd;
    cout << "GCD = " << gcd << endl;
    cout << "LCM = " << lcm;

    return 0;
}

//Question 6: The Student’s Marks Analyzer
//Problem Story:
//A teacher wants to analyze the marks of her students in a test.
//She asks you to write a program that stores the marks of n students and finds out:
//The total marks obtained by all students.
//The average marks of the class.
//Can you help the teacher by writing the program?
//Task:
//Write a program that takes the number of students and their marks as input and calculates:
//The total marks
//The average marks
//Input Format:
//The first line contains one integer n — number of students.
//The next line contains n integers — marks of each student.
//Output Format:
//Print two lines:
//First line: "Total Marks = <value>"
//Second line: "Average Marks = <value>"
//Example 1:
//Input:
//5
//80 70 90 85 75
//Output:
//Total Marks = 400
//Average Marks = 80.00

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cin >> n;

    int marks;
    int total = 0;

    for (int i = 0; i < n; i++) {
        cin >> marks;
        total += marks;
    }

    double average = (double) total / n;

    cout << "Total Marks = " << total << endl;
    cout << fixed << setprecision(2);
    cout << "Average Marks = " << average;

    return 0;
}

//Question 7: Amit’s Report Card
//Problem Story:
//Amit appeared in his first semester exams and got marks in several subjects.
//He now wants to find his highest and lowest marks to understand his performance.
//Help Amit by writing a program that finds the maximum and minimum marks from the list of marks he scored.
//Task:
//Write a program to read the marks of n subjects and print the highest and lowest marks.
//Input Format:
//The first line contains an integer n — the number of subjects.
//The second line contains n space-separated integers representing Amit’s marks.
//Output Format:
//Print two lines in the following format:
//Highest = maximum_marks
//Lowest = minimum_marks
//Example 1:
//Input
//6
//45 78 56 89 92 66
//Output
//Highest = 92
//Lowest = 45
//Example 2:
//Input
//5
//34 67 29 81 75
//Output
//Highest = 81
//Lowest = 29

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int mark;
    cin >> mark;

    int highest = mark;
    int lowest = mark;

    for (int i = 1; i < n; i++) {
        cin >> mark;

        if (mark > highest)
            highest = mark;

        if (mark < lowest)
            lowest = mark;
    }

    cout << "Highest = " << highest << endl;
    cout << "Lowest = " << lowest;

    return 0;
}

//Question 8: Riya’s Secret Word
//Problem Story:
//Riya loves creating secret words.
//She calls a word “Perfect Secret Word” if it reads the same forward and backward.
//For example, words like madam, noon, and level are her favorites because they look the same from both sides!
//Now, she wants your help to check whether her word is a Perfect Secret Word or not.
//Your Task:
//Write a program that takes a string as input and prints:
//"Perfect Secret Word" — if the string is a palindrome.
//"Not a Secret Word" — if it is not.
//Input Format:
//A single word (string) entered by the user.
//Output Format:
//A single line of text:
//Either "Perfect Secret Word" or "Not a Secret Word"

#include <iostream>
#include <string>
using namespace std;

int main() {
    string word;
    cin >> word;

    string reverseWord = "";

    for (int i = word.length() - 1; i >= 0; i--) {
        reverseWord += word[i];
    }

    if (word == reverseWord)
        cout << "Perfect Secret Word";
    else
        cout << "Not a Secret Word";

    return 0;
}

//Question 9: Reverse the Array (Neha’s Diary Entries)
//Problem Story:
//Neha keeps a diary of her daily exercise times (in minutes).
//She wants to review her progress, but she prefers to see the latest day’s record first.
//Write a program to help Neha reverse the order of her recorded exercise times.
//Task:
//Given n numbers representing Neha’s daily exercise time, print them in reverse order.
//Input Format:
//The first line contains an integer n — the number of days.
//The second line contains n space-separated integers representing exercise times.
//Output Format:
//Print the exercise times in reverse order on a single line separated by spaces.
//Example 1:
//Input
//5
//10 20 30 40 50
//Output
//50 40 30 20 10

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> exerciseTimes(n);

    for (int i = 0; i < n; i++) {
        cin >> exerciseTimes[i];
    }

    for (int i = n - 1; i >= 0; i--) {
        cout << exerciseTimes[i];
        if (i != 0) cout << " ";
    }

    return 0;
}

//Question 10: Count Positive and Negative Numbers (Weather Sensor Data)
//Problem Story:
//A weather station records temperature readings during the day.
//Positive readings mean above 0°C, negative readings mean below 0°C, and zero means exactly 0°C.
//Your job is to analyze the data and find how many readings are positive, negative, and zero.
//Input Format:
//The first line contains an integer n — the number of readings.
//The second line contains n space-separated integers representing the readings.
//Output Format:
//Print three lines as shown:
//Positive = x
//Negative = y
//Zero = z
//Example 1:
//Input
//6
//3 -2 0 7 -5 8
//Output
//Positive = 3
//Negative = 2
//Zero = 1

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int reading;
    int positive = 0, negative = 0, zero = 0;

    for (int i = 0; i < n; i++) {
        cin >> reading;

        if (reading > 0)
            positive++;
        else if (reading < 0)
            negative++;
        else
            zero++;
    }

    cout << "Positive = " << positive << endl;
    cout << "Negative = " << negative << endl;
    cout << "Zero = " << zero;

    return 0;
}

//Question 11: Professor Neo’s Attendance Analyzer 🎓
//Problem Story:
//Professor Neo teaches Introduction to Programming to first-year students.
//Every day, he records attendance in a digital register using binary codes:
//1 means the student was present
//0 means the student was absent
//At the end of the week, Neo wants to analyze how his class performed in terms of attendance.
//He wants your help to count how many students were present and how many were absent on that particular day.
//Problem Statement:
//You are given an array attendance[] of size n, where each element is either 1 or 0.
//Write a program to count and print the total number of present and absent students.
//Input Format:
//The first line contains an integer n — total number of students in the class.
//The second line contains n space-separated integers (each either 0 or 1)
//Output Format:
//Print the following two lines:
//Present: X
//Absent: Y
//Where X is the number of students present and Y is the number of students absent.

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int value;
    int present = 0, absent = 0;

    for (int i = 0; i < n; i++) {
        cin >> value;

        if (value == 1)
            present++;
        else
            absent++;
    }

    cout << "Present: " << present << endl;
    cout << "Absent: " << absent;

    return 0;
}

//Question 12: Shopkeeper Ramesh’s Profit Tracker 💰
//Problem Story:
//Ramesh owns a small grocery shop in his town.
//He keeps a record of his daily profit or loss for a week in an array.
//If the value is positive, it means he made a profit that day.
//If the value is negative, it means he had a loss that day.
//At the end of the week, Ramesh wants to know:
//His total profit (sum of all positive values)
//His total loss (sum of all negative values, as a positive number)
//His net balance (profit + loss, considering signs)
//Help Ramesh write a program to calculate these values.
//Problem Statement:
//Given an array records[] of size n, where each element represents the daily profit or loss,
//find and print the total profit, total loss, and net balance.
//Input Format:
//The first line contains an integer n — number of days.
//The second line contains n space-separated integers representing profit or loss on each day.
//Output Format:
//Print three lines:
//Total Profit: X
//Total Loss: Y
//Net Balance: Z
//Where:
//X → sum of all positive numbers
//Y → sum of all negative numbers converted to positive value
//Z → X − Y

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int value;
    int totalProfit = 0;
    int totalLoss = 0;

    for (int i = 0; i < n; i++) {
        cin >> value;

        if (value > 0)
            totalProfit += value;
        else if (value < 0)
            totalLoss += (-value); 
    }

    int netBalance = totalProfit - totalLoss;

    cout << "Total Profit: " << totalProfit << endl;
    cout << "Total Loss: " << totalLoss << endl;
    cout << "Net Balance: " << netBalance;

    return 0;
}

//Question 13: “The College Topper in Every Subject”
//Story:
//At Assam Down Town University, the results for the semester exams have just been announced.
//The marks of 5 students in 3 subjects — Mathematics, Physics, and Computer Science — are stored in a 2D array.
//Each row of the array represents one student, and each column represents one subject.
//The class teacher wants to identify the highest marks in each subject so that those students can receive academic excellence awards.
//Write a program that reads the marks of 5 students in 3 subjects and prints the highest marks in each subject.
//Enter marks of 5 students in 3 subjects:
//Student 1: 70 80 90
//Student 2: 85 60 75
//Student 3: 88 92 70
//Student 4: 65 89 95
//Student 5: 78 85 88
//Highest marks in Mathematics: 88
//Highest marks in Physics: 92
//Highest marks in Computer Science: 95

#include <iostream>
using namespace std;

int main() {
    const int students = 5;
    const int subjects = 3;

    int marks[students][subjects];

    for (int i = 0; i < students; i++) {
        cout << "Student " << i + 1 << ": ";
        for (int j = 0; j < subjects; j++) {
            cin >> marks[i][j];
        }
    }

    int highest[subjects];
    for (int j = 0; j < subjects; j++) {
        highest[j] = 0; 
    }

    for (int j = 0; j < subjects; j++) {
        for (int i = 0; i < students; i++) {
            if (marks[i][j] > highest[j]) {
                highest[j] = marks[i][j];
            }
        }
    }

    cout << "Highest marks in Mathematics: " << highest[0] << endl;
    cout << "Highest marks in Physics: " << highest[1] << endl;
    cout << "Highest marks in Computer Science: " << highest[2] << endl;

    return 0;
}

//Question 14:HOSTEL ATTENDANCE TRACKER 
// Problem Story: Assam Down Town University maintains a strict hostel monitoring system to ensure student safety.
//Every hostel student must mark attendance daily.
//The warden keeps attendance for 7 days (Monday to Sunday) for 10 students.
//The attendance is stored in a 2D array A[10][7], where:
//A[i][j] = 1 → Student i was Present on Day j
//A[i][j] = 0 → Student i was Absent on Day j
//Here:
//i = Student number (1 to 10)
//j = Day number (1 to 7)
//The warden wants a weekly summary of attendance.
//Your Task: Write the algorithm or C program to do the following:
//(a) Calculate and print the total number of days each student was present.
//Total present days = sum of each row.
//(b) Identify the student who has the highest attendance in the week.
//If two students have the same highest attendance, print the one with the lower student number.
//Find the day (1–7) on which overall hostel attendance was the lowest.
//Total attendance on a day = sum of each column.
//Input :
//1 1 0 1 1 0 1
//1 0 1 1 1 1 1
//0 1 1 0 1 1 0
//1 1 1 1 0 1 1
//1 0 1 0 1 0 1
//0 0 1 1 1 1 1
//1 1 0 0 0 1 1
//1 1 1 1 1 0 0
//0 1 1 1 1 1 1
//1 0 0 1 1 1 1
//Output:
//Weekly Attendance Summary
//-------------------------
//Total Present Days:
//Student 1: 5
//Student 2: 6
//Student 3: 4
//Student 4: 6
//Student 5: 4
//Student 6: 5
//Student 7: 5
//Student 8: 5
//Student 9: 6
//Student 10: 5
//Student with Highest Attendance: Student 2 (6 Days)
//Day with Lowest Overall Attendance: Day 2

#include <iostream>
using namespace std;

int main() {
    int attendance[10][7];
    
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 7; j++) {
            cin >> attendance[i][j];
        }
    }

    int totalPresent[10] = {0};
    int totalDayAttendance[7] = {0};

    for (int i = 0; i < 10; i++) {
        int sum = 0;
        for (int j = 0; j < 7; j++) {
            sum += attendance[i][j];
            totalDayAttendance[j] += attendance[i][j];  
        }
        totalPresent[i] = sum;
    }

    int maxAttendance = totalPresent[0];
    int studentWithMax = 1;  
    for (int i = 1; i < 10; i++) {
        if (totalPresent[i] > maxAttendance) {
            maxAttendance = totalPresent[i];
            studentWithMax = i + 1;
        }
    }

    int minDayAttendance = totalDayAttendance[0];
    int dayWithMin = 1;
    for (int j = 1; j < 7; j++) {
        if (totalDayAttendance[j] < minDayAttendance) {
            minDayAttendance = totalDayAttendance[j];
            dayWithMin = j + 1;
        }
    }

    cout << "Weekly Attendance Summary\n";
    cout << "-------------------------\n\n";

    cout << "Total Present Days:\n";
    for (int i = 0; i < 10; i++) {
        cout << "Student " << i + 1 << ": " << totalPresent[i] << "\n";
    }

    cout << "\nStudent with Highest Attendance: Student " << studentWithMax << " (" << maxAttendance << " Days)\n";
    cout << "\nDay with Lowest Overall Attendance: Day " << dayWithMin << "\n";

    return 0;
}

//Question 15: ADTU Canteen Bill Analyzer
//Problem Story:
//At Assam Down Town University (ADTU), the hostel canteen records the daily food expenses of each student.
//Each row in a 2D array represents a student, and each column represents a day of the day week (from Monday to Friday).
//The value bill[i][j] is the amount in ₹ spent by student i on day j.
//You, as the Canteen Manager of ADTU, have been asked to analyze the weekly canteen records.
//Your Tasks:
//Given the 2D array bill, write a program to:
//Print the total amount spent by each student in the week.
//Find the day with the highest total collection.
//Identify the student (or students) who spent the most overall.
//Input Format:
//The first line contains two integers:
//n → number of students
//m → number of days
//The next n lines each contain m integers — the daily bill amounts.
//Output Format:
//Print each student’s total weekly spending.
//Print which day had the highest total collection.
//Print which student(s) spent the most overall.
//Input :
//4 5
//30 40 50 60 20
//10 20 30 10 40
//50 60 40 30 20
//20 10 10 20 30
//Output:
//Student 1 total: ₹200  
//Student 2 total: ₹110  
//Student 3 total: ₹200  
//Student 4 total: ₹90  
//Highest collection on Day 2  
//Highest spender: Student 1 and Student 3

#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    int bill[100][100]; 

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> bill[i][j];
        }
    }

    int studentTotal[100] = {0};
    int dayTotal[100] = {0};

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            studentTotal[i] += bill[i][j];
            dayTotal[j] += bill[i][j];
        }
    }

    for (int i = 0; i < n; i++) {
        cout << "Student " << i + 1 << " total: ₹" << studentTotal[i] << endl;
    }

    int maxDay = 0;
    for (int j = 1; j < m; j++) {
        if (dayTotal[j] > dayTotal[maxDay]) {
            maxDay = j;
        }
    }
    cout << "Highest collection on Day " << maxDay + 1 << endl;

    int maxSpent = studentTotal[0];
    for (int i = 1; i < n; i++) {
        if (studentTotal[i] > maxSpent) {
            maxSpent = studentTotal[i];
        }
    }

    cout << "Highest spender: ";
    bool first = true;
    for (int i = 0; i < n; i++) {
        if (studentTotal[i] == maxSpent) {
            if (!first) cout << " and ";
            cout << "Student " << i + 1;
            first = false;
        }
    }
    cout << endl;

    return 0;
}
