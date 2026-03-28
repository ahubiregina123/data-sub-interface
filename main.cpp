#include <iostream>

using namespace std;
// data sub
int main(){
    string user_request;
    int plan_style, data_plan;
    cout << "Buy data plan(yes or no): " << endl;
    cin >> user_request;
    if(user_request == "yes"){
        cout << "1. Daily" << endl;
        cout << "2. Weekly" << endl;
        cout << "3. Monthly" << endl;
        cout << "Choose a plan style(daily(1), weekly(2), monthly(3)): " << endl;
        cin >> plan_style;
        switch(plan_style){
        case 1:{
        cout << "1. 50mb @N50" << endl;
        cout << "2. 100mb @N120" << endl;
        cout << "Choose data plan: " << endl;
        cin >> data_plan;
        if(data_plan == 1){cout << "\nYour 50mb at 50 naria was successful" << endl;}
        if(data_plan == 2){cout << "\nYour 100mb at 120 naria was successful" << endl;}
        break;}
        case 2:{
        cout << "1. 10gb @N3000" << endl;
        cout << "2. 15gb @N5000" << endl;
        cout << "Choose data plan: " << endl;
        cin >> data_plan;
        if(data_plan == 1){cout << "\nYour 10gb at 3000 naria was successful" << endl;}
        if(data_plan == 2){cout << "\nYour 15gb at 5000 naria was successful" << endl;}
        break;}
        case 3:{
        cout << "1. 60gb @N30000" << endl;
        cout << "2. 150gb @N150000" << endl;
        cout << "Choose data plan: " << endl;
        cin >> data_plan;
        if(data_plan == 1){cout << "\nYour 60gb at 30000 naria was successful" << endl;}
        if(data_plan == 2){cout << "\nYour 150gb at 150000 naria was successful" << endl;}
        break;}
        }
    } else{
    cout << "Your wish is my command!" << endl;}
    return 0;
}
