/*
Math Tutor Write a program that can be used as a math tutor for a young student.
The program should display two random numbers to be added, such as
  247
+ 129
The program should then pause while the student works on the problem.When the student
is ready to check the answer, he or she can press a key and the program will display
the correct solution :
  247
+ 129
 ----
  376

  Modify the program agai n so it displays a menu allowing the user to select an 
  addition, subtraction, multiplication, or division problem. The final selection 
  on the menu should let the user quit the program. After the user has finished 
  the math problem, the program should display the menu again. This process is 
  repeated until the user chooses to quit the program. 
  Input Validation: If the user selects an item not on the menu, display an error 
  message and display the menu again.
*/

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
int main(){
  using namespace std;
  srand(time(0));
  int choice,
      num1,
      num2;
  double ans, temp;
  do{
    num1 = rand() % 999 + 1;
    num2 = rand() % 999 + 1;
    cout << "==== Math Tutor ====" << '\n';
    cout << "1) ADDITION"  << '\n';
    cout << "2) SUBTRACTION"  << '\n';
    cout << "3) MULTIPLICATION"  << '\n';
    cout << "4) DIVISION" << '\n';
    cout << "5) QUIT"  << '\n';
    cout << "Enter your choice: ";
    cin >> choice;
    if (choice < 1 or choice > 5){
      cout << "Invalid choice";
      continue;
    }
    if (choice == 5){
      break;
    }
    switch (choice){
      case 1:
        ans = num1 + num2;
        cout << setw(5) << num1 << '\n';
        cout << "+" << setw(4) << num2 << '\n';
        cout << "-------" << '\n';
        cout << " ";
        cin >> temp;
        break;                     
      case 2:
        ans = num1 - num2;
        cout << setw(5) << num1 << '\n';
        cout << "-" << setw(4) << num2 << '\n';
        cout << "-------" << '\n';
        cin >> temp;
        break;   
    case 3:
        ans = num1 * num2;
        cout << setw(5) << num1 << '\n';
        cout << "*" << setw(4) << num2 << '\n';
        cout << "-------" << '\n';
        cin >> temp;
        break;   
    case 4:
        ans = num1 / num2;
        cout << setw(5) << num1 << '\n';
        cout << "/" << setw(4) << num2 << '\n';
        cout << "-------" << '\n';
        cin >> temp;
        break;   
  }
  cout << "Press enter to reveal answer: ";
  cin.ignore();
  cin.get(); 
  cout << ans << '\n';
  if (ans != temp){
    cout << "You not correct" << '\n';
  }
  else{
    cout << "Correct" << '\n';
  }
  } while (choice != 5);
return 0;
}