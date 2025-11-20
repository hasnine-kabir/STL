#include<bits/stdc++.h>
using namespace std; 


int main(){

    vector<int> vec; // this is an empty vector named vec. 
    vec.push_back(10); // stored 10 in 0th index . vector size increased.
    vec.push_back(20);
    vec.push_back(30);

    //can also take user input and then use push_back to store them in vector
    int n; cin >> n;
    vec.push_back(n);
    cout << vec.size() << endl; // size print kore
    reverse(vec.begin(),vec.end());  // reverse kore sheita abr vec e rakhe
    
    for(int i=0;i<vec.size();i++){
        cout << vec[i] << " ";  //reversed array print
    }
    vec.pop_back(); // deletes the last element

cout << endl;

    //erase function  (deleting any value) --------- TC O(n)

    vector<int>vec2;
    for(int i=0; i<10; i++)vec2.push_back(i); // taking a vector 0-9

    vec2.erase(vec2.begin());
    vec2.erase(vec2.begin(),vec2.begin()+3);

    

    //this should print 4,5,6,7,8,9

    for(int i=0;i<vec2.size();i++) cout << vec2[i]<< " ";

cout << endl;
    cout << vec2.back();

cout << endl;

// n sized vector
int s;
cin >> s;
vector<int> vec3(s); //if s=5 then will print 5 0's

for(unsigned i=0;i<vec3.size();i++){
    cout << vec3[i] << endl;
} cout << endl;
 // to keep a perticular value



vector<int> vec4(s,7);   // this will print 7,   s times

for(unsigned i=0;i<vec4.size();i++){ 
    cout << vec4[i] << endl;
} cout << endl;

//vector is slow compared to array
//element access tc for array O(1),same for vector but has some constant args
// Link :  https://cplusplus.com/reference/vector/vector/
//2d vector declaration 

vector<vector<int>> vector2d;

}