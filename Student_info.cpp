#include <iostream>
#include <iomanip>
#include <fstream>
using namespace std;
struct Student {
    int id;
    string name;
    int age;
    float marks[5];   // marks of 5 subjects
    float percentage;
    char grade;
};
Student Info[100];
int count = 0;
Student Loaded[100];//part3 array
bool found=false;//for part 6 and seven


int main(){
int choice1;
    do{
        
        cout<<"\n\n1.Add a Student and save data to file."<<endl;
        cout<<"2.Display Data from File."<<endl;
        cout<<"3.Search a Student."<<endl;
        cout<<"4.Sort The Data From File."<<endl;
        cout<<"5.Update a Student Information."<<endl;
        cout<<"6.Remove a Student from the Record."<<endl;
        cout<<"0.Exit."<<endl;
        cout<<"Enter Your Choice: ";
        cin>>choice1;
    if (choice1==1){
    //part 1
    int n;
    cout<<"\n\nEnter Number of students You want to Add(100 students max): ";
    cin>>n;
    if (n>100||n<0)
    cout<<"Invalid number!";
    else{
    cout<<setfill('*')<<setw(50)<<""<<endl;
    cout<<setfill(' ')<<"\tEnter Students INFORMATION!\n";
    cout<<setfill('*')<<setw(50)<<""<<endl;
    cout<<setfill(' ');
    }
    for(int i=0; i<n; i++){
        cout<<"Enter Student "<<i+1<<" information:\n";
        cout<<"Student "<<i+1<<" id: ";
        cin>>Info[i].id;
        cout<<"Student "<<i+1<<" Name: ";
        cin.ignore();
        getline(cin,Info[i].name);
        
        cout<<"Student "<<i+1<<" Age: ";
        cin>>Info[i].age;
        cout<<"Enter Marks of five Subjects(out of 100):\n ";
        float Sum =0;
        for(int j=0; j<5; j++){
            cout<<"Subject "<<j+1<<": ";
            cin>> Info[i].marks[j];
            Sum+=Info[i].marks[j];
        }
        Info[i].percentage=(Sum/500.00)*100;    
        if (Info[i].percentage >= 85)
            Info[i].grade = 'A';
        else if (Info[i].percentage>=70) 
            Info[i].grade = 'B';
        else if (Info[i].percentage >= 50) 
            Info[i].grade = 'C';
        else 
            Info[i].grade = 'F';
    
}
    //part 2
    ofstream file ("data123.txt", ios::app);
    for(int i=0; i<n; i++){
        file<<"\n\nID "<<Info[i].id<<endl;
        file<<"\nName "<<Info[i].name<<endl;
        file<<"\nAge "<<Info[i].age<<endl;
        file<<"\nMarks ";
        for(int j=0; j<5; j++){
            file<<Info[i].marks[j]<<"  ";
            
        }
        //file<<"\n";
        
        file<<"\nPercentage:  "<<Info[i].percentage;
        file<<"\nGrade:  "<<Info[i].grade<<"\n";
    }


    file.close();
    cout << "\nData Saved to File Successfully!\n";
    }

    
    else if (choice1==2){
    // Part 3
    count = 0;
    

    ifstream infile("data123.txt");
    if(!infile){
        cout<<"sorry! file cannot be created.";
        return 1;
    }
    
    else 
    {
        string label;

        while (infile >> label)       
        {
            infile >> Loaded[count].id;

            infile >> label;         //here i made him read names
            infile.ignore();
            getline(infile, Loaded[count].name);

            infile >> label;          //here i made him read age
            infile >> Loaded[count].age;

            infile >> label;           //here i made him read Marks of subjects
            for (int j = 0; j < 5; j++) {
                infile >> Loaded[count].marks[j];
            }

            infile >> label;           //here i made him read percentages
            infile >> Loaded[count].percentage;

            infile >> label;           //here i made him read grades 
            infile >> Loaded[count].grade;

            count++;
        }

        infile.close();


// TABLE DISPLAYING
cout << "\n\n";
cout << setfill('*') << setw(60) << "" << endl;
cout << setfill('*') << setw(60) << "" << endl;

cout << setfill(' ') << setw(35) << "LOADED DATA FROM FILE" << endl;

cout << setfill('*') << setw(60) << "" << endl;
cout << setfill('*') << setw(60) << "" << endl;

cout <<setfill(' ')<< left  << setw(8)  << "ID"
                            << setw(20) << "Name"
                            << setw(6)  << "Age"
                            << setw(10) << "%"
                            << setw(6)  << "Grade" << endl;

cout << setfill('*') << setw(60) << "" << endl;
cout << setfill(' ');

        for (int i = 0; i < count; i++) {
    cout << left
         << setw(8)  << Loaded[i].id
         << setw(20) << Loaded[i].name
         << setw(6)  << Loaded[i].age
         << setw(10) << fixed << setprecision(2) << Loaded[i].percentage
         << setw(6)  << Loaded[i].grade
         << endl;
}
    }
    }
   //part 4 Seaching Students 

else if (choice1==3){ 
int searchChoice;
do {
    cout << "\n*** SEARCH MENU ***\n";
    cout << "1. By ID\n2. By Name\n3. By Grade\n0. Back\nEnter choice: ";
    cin >> searchChoice;
    cin.ignore(1000,'\n');

    if(searchChoice==1){
        int id; cout<<"Enter ID: "; cin>>id;
        bool found=false;
        for(int i=0;i<count;i++){
            if(Loaded[i].id==id){
                cout<<"\nID: "<<Loaded[i].id<<"\nName: "<<Loaded[i].name
                    <<"\nAge: "<<Loaded[i].age<<"\nMarks: ";
                for(int j=0;j<5;j++) 
                cout<<Loaded[i].marks[j]<<" ";
                cout<<"\nPercentage: "<<Loaded[i].percentage<<"\nGrade: "<<Loaded[i].grade<<"\n";
                found=true;
            }
        }
        if(!found) 
        cout<<"Student not found!\n";
    }

    else if(searchChoice==2){
        string key; cout<<"Enter Name (partial allowed): "; getline(cin,key);
        bool found=false;
        for(int i=0;i<count;i++){
            if(Loaded[i].name.find(key)!=string::npos){
                cout<<"\nID: "<<Loaded[i].id<<"\nName: "<<Loaded[i].name
                    <<"\nAge: "<<Loaded[i].age<<"\nMarks: ";
                for(int j=0;j<5;j++) cout<<Loaded[i].marks[j]<<" ";
                cout<<"\nPercentage: "<<Loaded[i].percentage<<"\nGrade: "<<Loaded[i].grade<<"\n";
                found=true;
            }
        }
        if(!found) cout<<"No student found!\n";
    }

    else if(searchChoice==3){
        char g; cout<<"Enter Grade: "; cin>>g;
        bool found=false;
        for(int i=0;i<count;i++){
            if(Loaded[i].grade==g){
                cout<<"\nID: "<<Loaded[i].id<<"\nName: "<<Loaded[i].name
                    <<"\nAge: "<<Loaded[i].age<<"\nMarks: ";
                for(int j=0;j<5;j++) cout<<Loaded[i].marks[j]<<" ";
                cout<<"\nPercentage: "<<Loaded[i].percentage<<"\nGrade: "<<Loaded[i].grade<<"\n";
                found=true;
            }
        }
        if(!found) cout<<"No student found!\n\n\n";
    }

} while(searchChoice!=0);

}

else if (choice1==4){
//PART 5 : Sorting students info
int sortChoice;
cout<<"\n*** SORT MENU ***\n";
cout<<"1. Name (A-Z)\n2. Percentage (High→Low)\n3. Age (Low→High)\nEnter choice: ";
cin>>sortChoice;

if(sortChoice==1){
    for(int i=0;i<count-1;i++){
        for(int j=i+1;j<count;j++){
            if(Loaded[i].name>Loaded[j].name){ Student t=Loaded[i]; Loaded[i]=Loaded[j]; Loaded[j]=t; }
        }
    } cout<<"Sorted by Name.\n";
}
else if(sortChoice==2){
    for(int i=0;i<count-1;i++){
        for(int j=i+1;j<count;j++){
            if(Loaded[i].percentage<Loaded[j].percentage){ Student t=Loaded[i]; Loaded[i]=Loaded[j]; Loaded[j]=t; }
        }
    } cout<<"Sorted by Percentage.\n";
}
else if(sortChoice==3){
    for(int i=0;i<count-1;i++){
        for(int j=i+1;j<count;j++){
            if(Loaded[i].age>Loaded[j].age){ Student t=Loaded[i]; Loaded[i]=Loaded[j]; Loaded[j]=t; }
        }
    } cout<<"Sorted by Age.\n\n\n";
}

}


else if (choice1==5){
// Part 6 updating Studnets Information
int updateID;
cout<<"Enter ID of student to update: "; cin>>updateID;

int choice_edit;
for(int i=0;i<count;i++){
    if(Loaded[i].id==updateID){
        found=true;
        cout<<"\nEdit Any field!\n"
            <<"1. Name \n"
            <<"2. Age \n"
            <<"3. Marks \n"
            <<"Enter Your Choice: ";
        cin>>choice_edit; 
        if (choice_edit==1){
        cin.ignore();
        cout<<"Enter new Name: "; 
        getline(cin,Loaded[i].name);
        }

        else if (choice_edit==2){
        cout<<"Enter new Age: "; 
        cin>>Loaded[i].age;
        }

        else if (choice_edit==3){
        float sum=0;
        cout<<"Enter new marks for 5 subjects:\n";
        for(int j=0;j<5;j++){ cout<<"Subject "<<j+1<<": "; cin>>Loaded[i].marks[j]; sum+=Loaded[i].marks[j]; }
        Loaded[i].percentage=(sum/500)*100;
        if(Loaded[i].percentage>=85) Loaded[i].grade='A';
        else if(Loaded[i].percentage>=70) Loaded[i].grade='B';
        else if(Loaded[i].percentage>=50) Loaded[i].grade='C';
        else Loaded[i].grade='F';
        }


        ofstream file("data123.txt");//here i am overwriting the data to update as i am not using append
        for(int a=0;a<count;a++){
            file<<"\n\nID:  "<<Loaded[a].id
                <<"\nName:  "<<Loaded[a].name
                <<"\nAge:  "<<Loaded[a].age
                <<"\nMarks: ";
            for(int b=0;b<5;b++) {
                file<<Loaded[a].marks[b]<<"  ";
            }
            file<<"\nPercentage:  "<<Loaded[a].percentage
                <<"\nGrade:  "<<Loaded[a].grade<<"\n";
        }
        file.close();
        cout<<"Student updated!\n";
        break;
    }
}
if(!found) cout<<"Student ID not found!\n\n\n";

}

else if (choice1==6){
// Part 7 deleting a students data!
int deleteID;
cout<<"Enter ID of student to delete: "; cin>>deleteID;
found=false;
for(int i=0;i<count;i++){
    if(Loaded[i].id==deleteID){
        found=true;
        for(int j=i;j<count-1;j++) Loaded[j]=Loaded[j+1];
        count--;

        ofstream file("data123.txt");
        for(int k=0;k<count;k++){
            file<<"\n\nID:  "<<Loaded[k].id
                <<"\nName:  "<<Loaded[k].name
                <<"\nAge:  "<<Loaded[k].age
                <<"\nMarks: ";
            for(int l=0;l<5;l++) file<<Loaded[k].marks[l]<<"  ";
            file<<"\nPercentage:  "<<Loaded[k].percentage
                <<"\nGrade:  "<<Loaded[k].grade<<"\n";
        }
        file.close();
        cout<<"Student deleted!\n";
        break;
    }
}
if(!found) cout<<"Student ID not found!\n";

}
    }while(choice1!=0);
    return 0;       
}

