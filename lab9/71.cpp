#include <iostream>
#include <string>

using namespace std;

int main(){

    string tam_line, ali_line;
    cin >> tam_line >> ali_line;

    if(tam_line.length() != ali_line.length()){
        cout << -1 << endl;
        return 0; }

    string doubled_tam = tam_line + tam_line;

    size_t pos = doubled_tam.find(ali_line);
    
    if(pos != string::npos){
        cout << tam_line.length() - pos << endl; }
        else{
        cout << -1 << endl; 
    }

    return 0;
}