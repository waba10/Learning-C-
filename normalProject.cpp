#include <iostream>
#include <string>

using namespace std;

int main(){
string name;
int marks;
int total = 0;
float average;
string grade;

 cout <<"Enter your name \n";

getline(cin,name);



for( int i=1; i<=5; i++ ){
cout << "Enter your marks "<< i <<":";


    cin >> marks;
    total = total + marks;
}
average = total / 5.0;

if( average >= 90 ){
    grade = "A+";

}
else if (average >=75){
     grade = "A";
}
else if (average >=60){
  grade = "B+";
}
else if (average >=50){
   grade = "B";
}
else if (average>=50){
    grade = "C";
}
else{
    grade = "Fail";
}   

 cout << "\n============= Result ============\n";
 cout << "Student Name : " << name << endl;
 cout << "Total Marks : " << total << endl;
 cout << "Average : "   << average << endl;
 cout << "Grade : " << grade << endl;

return 0;

}