#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <stdlib.h>
#include <ctime>

using namespace std;
int data_count(){
    fstream file;
    int data_num = -1;//number of data
    file.open("words.txt",ios::in);
    if(!file){
        cout<<"file read error"<<endl;
    }else{
        string temp_line;
//push words into vector
        while(!file.eof()){

            getline(file,temp_line,'\n');
            data_num++;
        }
        file.close();
        return data_num;
}

}
void expand(){
    fstream file;
    file.open("words.txt",ios::app);
    if(!file){
        cout<<"file read error"<<endl;

    }else{
        string word;
        string ch;
        string sp;

        cout<<"Enter word spelling..."<<endl;
        cin >>word;
        cout<<"Enter the Chinese meaning... "<<endl;
        cin >>ch;
        cout<<"Enter the part of speech..."<<endl;
        cin >>sp;
        file<<'\n'<<word<<"|"<<ch<<"|"<<sp<<endl;
        cout<<"Input successful."<<endl;


    }
    file.close();


}
void list(){
    vector<string>words;
    vector<string>ch;
    vector<string>sp;
    fstream file;
    file.open("words.txt",ios::in);
    if(!file){
        cout<<"file read error"<<endl;
    }else{
        string temp_word,temp_ch,temp_sp;
//push words into vector
        while(!file.eof()){

            getline(file,temp_word,'|');
            getline(file,temp_ch,'|');
            getline(file,temp_sp,'\n');
            words.push_back(temp_word);
            ch.push_back(temp_ch);
            sp.push_back(temp_sp);

        }
        file.close();
//bubble sort
        if(data_count()>1){
            for(int i =data_count()-1;i>=0;i--){
                for(int x = 0;x<i;x++){
                    if(words.at(x)[0] >words.at(x+1)[0]){
                    string temp_word;
                    string temp_ch;
                    string temp_sp;
                    temp_word = words.at(x+1);
                    temp_ch=ch.at(x+1);
                    temp_sp = sp.at(x+1);
                    words.at(x+1) = words.at(x);
                    ch.at(x+1) = ch.at(x);
                    sp.at(x+1) = sp.at(x);
                    words.at(x) = temp_word;
                    ch.at(x) = temp_ch;
                    sp.at(x) = temp_sp;
                }
                }
            }

        }

//Bubble sort completed -->printing word list
            for(int i = 0;i<data_count();i++){
                cout<<words.at(i)<<"|"<<ch.at(i)<<"|"<<sp.at(i)<<endl;
            }
        }
}
void quiz(){
    vector<string>words;
    vector<string>ch;
    vector<string>sp;
    fstream file;
    file.open("words.txt",ios::in);
    if(!file){
        cout<<"file read error"<<endl;
    }else{
        string temp_word,temp_ch,temp_sp;
//push words into vector
        while(!file.eof()){

            getline(file,temp_word,'|');
            getline(file,temp_ch,'|');
            getline(file,temp_sp,'\n');
            words.push_back(temp_word);
            ch.push_back(temp_ch);
            sp.push_back(temp_sp);

        }
        file.close();
    }
    int test_range = 0;//The number of words in the test
    cout<<"How many words do you want to test?"<<endl;
    cin>>test_range;
    while(test_range<=0 || test_range>data_count()){
        cout<<"Oh, come on... Stop playing with me. Please enter again."<<endl;
        cin>> test_range;
    }
    vector<int>temp_total;//Create a vector from 1 to test_range
    for(int x = 0;x<data_count();x++){
        temp_total.push_back(x);
    }
    int num_rand=0;
    vector<int>temp_result;
    for(int i = test_range;i>0;i--){//Outer loop: Total number of random numbers required
        srand(time(NULL));
        num_rand = rand()%i+1;
        temp_result.push_back(temp_total.at(num_rand-1));
        for(int k = num_rand-1;k<i;k++){//Reorder temp_total
            temp_total.at(k)=temp_total.at(k+1);
        }
    }
    string quiz_answer;
    int correct_count = 0;
//Start quiz------------------------------------------------------
    for(int a = 0;a<test_range;a++){
        string temp_test;
        temp_test = words.at(temp_result.at(a));
        if (temp_test.length()>2){
            for(size_t i = 1;i<temp_test.length()-1;i++){
                temp_test[i] = '_';
            }
            cout<<"Answer now: "<<temp_test<<"|"<<ch.at(temp_result.at(a))<<"|"<<sp.at(temp_result.at(a))<<endl;
            cin>>quiz_answer;
            if(quiz_answer == words.at(temp_result.at(a))){
                    cout<<"That's right! Awesome!"<<endl;
                    correct_count++;
               }else{
                   cout<<"Not quite, try again!"<<endl;
               }

     }
    }
    cout<<"Accuracy:"<<correct_count<<"/"<<test_range<<endl;


    return;

}

int main(){
    char choice;

    while (1){
        cout<<"What feature do you need?(a. Enter content/b. List word table/d. Take a word quiz/c. Exit)"<<endl;
        cin>>choice;
        if(choice == 'a' ){
            expand();
        }
        else if(choice=='b'){
            list();
        }else if(choice=='c'){
            quiz();
        }else{
            cout<<"data_num = "<<data_count();
        break;
        }
    }
    return 0;
    }


