#include <iostream>
#include <string>
using namespace std;

float percent(int a, int b){
    return float(a)/float(b) *100;
}
int main() {
    string arrSubject[5] = {"Math","English","PF","ICT","Physics"};
    int arrMarks[5];
    int obtainedMarks=0,totalMarks=500;
    float percentage;
    
    //input marks from user
    for(int i=0; i<5; i++){
        cout<<i+1<<". Enter marks of "<<arrSubject[i]<<" = ";
        cin>>arrMarks[i];
        cout<<endl;
    }
    //sum of all marks to get obtainedMarks
    for(int i=0; i<5; i++){
        obtainedMarks += arrMarks[i];
    }
    //finding percentage
    percentage = percent(obtainedMarks, totalMarks);
    
    char grade;
    string result = "Pass";
    
    if (percentage >= 80){
        grade = 'A';
    }
    else if (percentage >=60 && percentage <80){
        grade = 'B';
    }
    else if (percentage >= 50 && percentage < 60){
        grade = 'C';
    }
    else {
        result = "Fail";
    }
    
    cout<<"MARKSHEET"<<"\n";
    cout<<"\n\n";
    cout<<"Total Marks = "<<totalMarks<<"\n";
    cout<<"Obtained Marks = "<<obtainedMarks<<"\n";
    cout<<"Percentage = "<<percentage<<"\n";
    cout<<"Grade: "<<grade<<"\n";
    cout<<"Result: "<<result<<"\n";
    
    return 0;
}