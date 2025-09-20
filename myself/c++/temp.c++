#include<iostream>
using namespace std;
// class template syntax:
// template<class class_name>
// class_name function_name(class_name object_name)


template<class T>
T myMax(T a,T b){
    if(a>b){
        return a;
    }
    if(b>a){
        return b;
    }
}
int main(){
    //int main() - main function
//cout<<function_name<object_type>(objects)<<endl;
    cout<<myMax<int>(7,10)<<endl;
    return 0;
}