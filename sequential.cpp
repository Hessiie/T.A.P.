#include <iostream>
using namespace std;
int v[100],n,i,x,ok;
int main(){
    cout << "Introduceti numarul de elemente din sir: ";
    cin >> n;
    cout << "Introduceti un sir: ";
    for(i = 1;i <= n;i++)
        cin >> v[i];
    cout << "Introduceti elementul de cautat: ";
    cin >> x;
    ok = 0;
    for(i =1 ;i <= n;i++){
        if(v[i] == x)
        ok = 1;
    }
    if(ok == 1)
        cout << "Exista elementul in sir.";
    else
    cout << "Nu exista elementul in sir.";
return 0;
}