#include<iostream>
using namespace std;

enum BUS{
     VIEW=1,
     BOOK=2,
     CANCEL=3,
     EXIT=4
};
struct{
    string name;
    int age;
    string dest;
    // string source;
}d;

int main(){
    int seats[10]={0,1,0,1,0,0,0,0,1,1};
    int l=sizeof(seats)/sizeof(seats[0]);
    cout<<"\n-----Bus Seat Booking System-----\n";
    int choice;
    while(true){
        cout<<"Enter Options:\n";
        cout<<"1.View Seats "<<endl<<"2.Book Your Seat "<<endl<<"3.Cancel Your Ticket"<<endl<<"4.Exit\n";
        cout<<"Enter Your Choice: ";
        cin>>choice;
        switch(choice){
            case VIEW:{
               int c=0;
               cout<<"The Number of Seats Available are:";
               for(int i=0;i<l;i++){
                   if(seats[i]==0){
                   c++;
                   }
               }
               cout<<c<<endl;
               cout<<"Which are the "<<c<<" seats available are ";
               for(int seat:seats){
                   cout<<seat<<" ";
               }
               cout<<"\n";
            break;
            }
            case BOOK:
               int s;
               cout<<"Enter Your Name: ";
               cin>>d.name;
               cout<<"Enter Your Age: ";
               cin>>d.age;
               cout<<"Enter Your Destination Place: ";
               cin>>d.dest;
               cout<<"Enter Your Seat number:";
               cin>>s;
               if(s>l){
                   cout<<"Your Seat Limit is Exists!!";
               }else{
                 for(int i=s;i<l;i++){
                   if(seats[i]==1){
                       cout<<"Seat already Booked!!\n";
                       break;
                   }else{
                       cout<<"Booking Sucessfully!\n";
                       seats[i]=1;
                       break;
                   }
               }
              }
            break;
            case CANCEL:
            int se;
            cout<<"Enter Your Seat Number To Cancel: ";
            cin>>se;
            if(se>=l){
               cout<<se<<" Seat isn't Exists!!\n";
            }else{
            for(int i=0;i<l;i++){
                   if(seats[i]==seats[se]){
                       seats[se]=0;
                       cout<<"Sucessfully Cancel Your Seat!!";
                       break;
                   }

            }
            }
            break;
            case EXIT:
            cout<<"Thank You For Using Our Application!";
            return 0;
            default:
            cout<<"Not Exists Your Option!";

        }
    }
}
