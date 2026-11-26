
#include<iostream>
#include<string>
using namespace std;

int main(){

    int server1=101;
    int server2=102;
    int server3=103;

    int total_server=3;

    string name1="WEB-SERVER";
    string name2="DATABASE-SERVER";
    string name3="APP-SERVER";

    int status1=1;
    int status2=0;
    int status3=1;

    int error1=12;
    int error2=3;
    int error3=25;

    int total_errors;

    total_errors=error1+error2+error3;

    float average_errors;

    average_errors=(float)total_errors/total_server;

    int normal_count=0;
    int warning_count=0;
    int critical_count=0;

    int max_errors;
    string highest_server;

    max_errors=error1;
    highest_server=name1;

    if(error2>max_errors){
        max_errors=error2;
        highest_server=name2;
    }

    if(error3>max_errors){
        max_errors=error3;
        highest_server=name3;
    }

    float percentage1,percentage2,percentage3;

    percentage1=(error1/(float)total_errors)*100;
    percentage2=(error2/(float)total_errors)*100;
    percentage3=(error3/(float)total_errors)*100;

    float highest_percentage;
    string top_server;

    highest_percentage=percentage1;
    top_server=name1;

    if(percentage2>highest_percentage){
        highest_percentage=percentage2;
        top_server=name2;
    }

    if(percentage3>highest_percentage){
        highest_percentage=percentage3;
        top_server=name3;
    }

    cout<<"============================"<<endl;
    cout<<endl;
    cout<<"WELCOME TO PULSEOPS"<<endl;
    cout<<"SERVER LOG ANALYZER"<<endl;
    cout<<"DEVELOPER: RAJ"<<endl;
    cout<<"VERSION: 1.0"<<endl;

    cout<<endl;

    cout<<"===== MAIN MENU ====="<<endl;
    cout<<"1. VIEW ALL SERVER LOGS"<<endl;
    cout<<"2. ANALYZE LOG SEVERITY"<<endl;
    cout<<"3. SEARCH SERVER LOGS"<<endl;
    cout<<"4. SERVER ERROR REPORT"<<endl;
    cout<<"5. EXIT"<<endl;
    cout<<"============================"<<endl;

    int choice;

    cout<<"ENTER YOUR CHOICE: ";
    cin>>choice;

    switch(choice){

        // CASE 1 - VIEW ALL SERVER LOGS

        case 1:

            cout<<endl;
            cout<<"===== SERVER DATABASE ====="<<endl;

            cout<<"SERVER ID\tSERVER NAME"<<endl;

            cout<<server1<<"\t\t"<<name1<<endl;
            cout<<server2<<"\t\t"<<name2<<endl;
            cout<<server3<<"\t\t"<<name3<<endl;

            cout<<endl;
            cout<<"===== SERVER STATUS ====="<<endl;

            cout<<server1<<"\t"<<name1<<"\t";

            if(status1==1){
                cout<<"ONLINE"<<endl;
            }
            else{
                cout<<"OFFLINE"<<endl;
            }

            cout<<server2<<"\t"<<name2<<"\t";

            if(status2==1){
                cout<<"ONLINE"<<endl;
            }
            else{
                cout<<"OFFLINE"<<endl;
            }

            cout<<server3<<"\t"<<name3<<"\t";

            if(status3==1){
                cout<<"ONLINE"<<endl;
            }
            else{
                cout<<"OFFLINE"<<endl;
            }

            cout<<endl;
            cout<<"===== SERVER ERROR LOGS ====="<<endl;

            cout<<"SERVER ID\tSERVER NAME\tERRORS"<<endl;

            cout<<server1<<"\t\t"<<name1<<"\t"<<error1<<endl;
            cout<<server2<<"\t\t"<<name2<<"\t"<<error2<<endl;
            cout<<server3<<"\t\t"<<name3<<"\t"<<error3<<endl;

            break;


        // CASE 2 - SERVER HEALTH ANALYSIS

        case 2:

            cout<<endl;
            cout<<"===== SERVER HEALTH ANALYSIS ====="<<endl;

            cout<<name1<<"\t";

            if(error1>=20){
                cout<<"CRITICAL"<<endl;
                critical_count++;
            }
            else if(error1>=10 && error1<=19){
                cout<<"WARNING"<<endl;
                warning_count++;
            }
            else{
                cout<<"NORMAL"<<endl;
                normal_count++;
            }

            cout<<name2<<"\t";

            if(error2>=20){
                cout<<"CRITICAL"<<endl;
                critical_count++;
            }
            else if(error2>=10 && error2<=19){
                cout<<"WARNING"<<endl;
                warning_count++;
            }
            else{
                cout<<"NORMAL"<<endl;
                normal_count++;
            }

            cout<<name3<<"\t";

            if(error3>=20){
                cout<<"CRITICAL"<<endl;
                critical_count++;
            }
            else if(error3>=10 && error3<=19){
                cout<<"WARNING"<<endl;
                warning_count++;
            }
            else{
                cout<<"NORMAL"<<endl;
                normal_count++;
            }

            cout<<endl;
            cout<<"===== SERVER SEVERITY SUMMARY ====="<<endl;

            cout<<"NORMAL SERVERS: "<<normal_count<<endl;
            cout<<"WARNING SERVERS: "<<warning_count<<endl;
            cout<<"CRITICAL SERVERS: "<<critical_count<<endl;

            cout<<endl;
            cout<<"===== HIGHEST ERROR SERVER ====="<<endl;

            cout<<"SERVER NAME: "<<highest_server<<endl;
            cout<<"TOTAL ERRORS: "<<max_errors<<endl;

            break;


        // CASE 3 - SERVER SEARCH

        case 3:{

            int search_id;

            cout<<endl;
            cout<<"===== SERVER SEARCH ====="<<endl;

            cout<<"ENTER SERVER ID: ";
            cin>>search_id;

            if(search_id==server1){

                cout<<"SERVER ID: "<<server1<<endl;
                cout<<"SERVER NAME: "<<name1<<endl;

                if(status1==1){
                    cout<<"STATUS: ONLINE"<<endl;
                }
                else{
                    cout<<"STATUS: OFFLINE"<<endl;
                }

                cout<<"TOTAL ERRORS: "<<error1<<endl;
            }

            else if(search_id==server2){

                cout<<"SERVER ID: "<<server2<<endl;
                cout<<"SERVER NAME: "<<name2<<endl;

                if(status2==1){
                    cout<<"STATUS: ONLINE"<<endl;
                }
                else{
                    cout<<"STATUS: OFFLINE"<<endl;
                }

                cout<<"TOTAL ERRORS: "<<error2<<endl;
            }

            else if(search_id==server3){

                cout<<"SERVER ID: "<<server3<<endl;
                cout<<"SERVER NAME: "<<name3<<endl;

                if(status3==1){
                    cout<<"STATUS: ONLINE"<<endl;
                }
                else{
                    cout<<"STATUS: OFFLINE"<<endl;
                }

                cout<<"TOTAL ERRORS: "<<error3<<endl;
            }

            else{
                cout<<"SERVER NOT FOUND!"<<endl;
                cout<<"INVALID SERVER ID."<<endl;
            }

            break;
        }


        // CASE 4 - SERVER ERROR REPORT

        case 4:

            cout<<endl;
            cout<<"========= ERROR SUMMARY ========="<<endl;

            cout<<"TOTAL SERVERS: "<<total_server<<endl;
            cout<<"TOTAL ERRORS: "<<total_errors<<endl;
            cout<<"AVERAGE ERRORS: "<<average_errors<<endl;

            cout<<endl;
            cout<<"====== SERVER PERFORMANCE REPORT ======"<<endl;

            cout<<"SERVER NAME: "<<name1<<endl;
            cout<<"TOTAL ERRORS: "<<error1<<endl;
            cout<<"ERROR CONTRIBUTION: "<<percentage1<<"%"<<endl;

            cout<<endl;

            cout<<"SERVER NAME: "<<name2<<endl;
            cout<<"TOTAL ERRORS: "<<error2<<endl;
            cout<<"ERROR CONTRIBUTION: "<<percentage2<<"%"<<endl;

            cout<<endl;

            cout<<"SERVER NAME: "<<name3<<endl;
            cout<<"TOTAL ERRORS: "<<error3<<endl;
            cout<<"ERROR CONTRIBUTION: "<<percentage3<<"%"<<endl;

            cout<<endl;
            cout<<"===== HIGHEST ERROR CONTRIBUTION ====="<<endl;

            cout<<"TOP SERVER: "<<top_server<<endl;
            cout<<"CONTRIBUTION: "<<highest_percentage<<"%"<<endl;

            break;


        // CASE 5 - EXIT

        case 5:

            cout<<endl;
            cout<<"THANK YOU FOR USING PULSEOPS!"<<endl;
            cout<<"EXITING SYSTEM..."<<endl;

            break;


        // INVALID CHOICE

        default:

            cout<<endl;
            cout<<"INVALID CHOICE!"<<endl;
            cout<<"PLEASE SELECT BETWEEN 1 AND 5."<<endl;

            break;
    }

    return 0;
}
