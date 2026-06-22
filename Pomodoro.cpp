#include <iomanip>
#include <iostream>
#include <chrono>
#include <thread>
#include <string>
#include<bits/stdc++.h> 

using namespace std;
using namespace std::chrono_literals;



int toggle = 0;
int loops = 3;
int suc_loops;
int ges_loops = loops;

int pausetime = 0;
string text;

void clear(){
    system("clear");
}
void print(string a){
    cout << a << endl;
}
string input(){
    getline(cin, text);
    print(text);
    return text;    
}


void timer(std::chrono::seconds duration){
    const auto timer_duration = duration;
    
    const auto start = std::chrono::steady_clock::now();


    std::chrono::duration<double> time_left = timer_duration - (std::chrono::steady_clock::now()- start);

    while (time_left > 0s){
        clear();
        const auto mins = std::chrono::duration_cast<std::chrono::minutes>(time_left);
        const auto secs = std::chrono::duration_cast<std::chrono::seconds>(time_left -mins);


        print("[             🍅            ]");
        std::cout << ("                         ")<<suc_loops<<("/")<< ges_loops<< ("\n");
        std::cout <<  ("             ");
        std::cout << std::setfill('0') << std::setw(2) << mins.count() << ":"
                  << std::setfill('0') << std::setw(2) << secs.count()<<"\n";
        if (pausetime ==1){
        print("");
        print("             PAUSE           ");
        }
        
        
        std::this_thread::sleep_for(1s);
        



        clear();
        time_left = timer_duration - (std::chrono::steady_clock::now() - start);
        



    
    }
    }

void runPomodoroCycle(){

    

    while (loops >= 1){
        
        pausetime = 0;
        timer(25min);
        pausetime =1;
        timer(10min);
        loops--;
        suc_loops +=1;

    
        
    }
    
}
void changetime(){
    toggle =2;
    while (toggle==2){
        clear();
        print("[             🍅            ]");
        print(" ");
        print("         1  Change Time");
        print("         2  Change loops");

        print("");
        input();
        if (text=="q"){
        }
        if (text=="1"){
            changetime();
            
        }
        if (text=="2"){
        
    }

}}

void settings(){

    toggle =2;
    while (toggle==2){
        clear();
        print("[             🍅            ]");
        print(" ");
        print("         1  Change Time");
        print("         2  Change loops");

        print("");
        input();
        if (text=="q"){
        break;
        }
        if (text=="1"){
            changetime();
            toggle =1;
            
        }
        if (text=="2"){
            clear();
            print("How many Cycles do you want?");
            cin >> loops;
            runPomodoroCycle();
        if (text=="3"){
            runPomodoroCycle();
        }
            
        
    }
    }}
void interface(){
    while (toggle ==0){
        clear();
    print("[             🍅            ]");
    print(" ");
    print("         1  Start");
    print("         2  Settings");

    print("");
    
        input();
        if (text=="q"){
        toggle = 1;
        }
        if (text=="1"){
            runPomodoroCycle();
            toggle =1;
            
        }
        if (text=="2"){
            settings();
            toggle=2;
            
            
        }
        
    }
}

int main() {
    interface();
           clear();

    return 0;

}