//
//  main.cpp
//  Quiz1
//
//  Created by Hope CANO on 10/2/25.
//

#include <iostream>
using namespace std;

int main()
{
    
    //DECLARE AND INITIALIZE VARIABLES
    
    // Total Minutes
    const int Total_Minutes = 1440;
    
    // Activity in minutes
    int sleep = 480;     // 8 hours
    int classes = 180;   // 3 hours
    int Meals = 60;      // 1 hour
    int Reading = 60;    // 1 hour
    int Chores = 60;     // 1 hour
    int Homework = 300;  // 5 hours
    int Exercise = 60;   // 1 hour
    int Fun = 120;       // 2 hours
    int Commuting = 60;  // 1 hour
    int Other = 60;      // 3 hours
    
    // Totals
    int leisure = Meals + Fun + Reading;
    int productive = classes + Homework + Exercise + Chores;
    int used = sleep + productive + leisure + Commuting + Other;
    int remaining = Total_Minutes - Other;
    
    // Percentage
    double percent = (productive / 1440.0)*100;
    
    // Summary Output
    
    cout << "MY PRODUCTIVE DAY SIMULATION" << endl << endl;
    
    cout << "Activity Breakdown: " << endl;
    
    cout << "Sleep:  " << (sleep/60) << "hrs " << (sleep % 60) << "mins" << endl;
    
    cout << "Classes:  " << (classes/60 ) << "hrs " << (classes % 60) << "mins" << endl;
    
    cout << "Meals:  " << (Meals/60 ) << "hrs " << (Meals % 60) << "mins" << endl;
    
    cout << "Reading:  " << (Reading/60 ) << "hrs " << (Reading % 60) << "mins" << endl;

    cout << "Homework:  " << (Homework/60 ) << "hrs " << (Homework % 60) << "mins" << endl;
    
    cout << "Exercise:  " << (Exercise/60 ) << "hrs " << (Exercise % 60) << "mins" << endl;
    
    cout << "Fun:  " << (Fun/60 ) << "hrs " << (Fun % 60) << "mins" << endl;
    
    cout << "Commuting:  " << (Commuting/60 ) << "hrs " << (Commuting % 60) << "mins" << endl;
    
    cout << "Other:  " << (Other/60 ) << "hrs " << (Other % 60) << "mins" << endl;
    
    cout << "----------------------------------------------------------------------\n";
    
    //Display the results
    cout << "Total Time Used:  " << (used / 60) << " hrs " << (used % 60) << "mins" <<endl;
    cout << "Productive Time:  " << (productive / 60) << " hrs " << (productive % 60) << "mins" <<endl;
    cout << "Leisure Time:  " << (leisure / 60) << " hrs " << (leisure % 60) << "mins" <<endl;
    cout << "Remaining/ Other Time:  " << (remaining / 60) << " hrs " << (remaining % 60) << "mins" <<endl;
    
    cout << "You used ** " << percent << "% ** of your day productively!" << endl;
    cout << "Great Job - Can you do better tomorrow?" << endl;

    cout << "==============================================================================\n";

   
    return 0;
}
