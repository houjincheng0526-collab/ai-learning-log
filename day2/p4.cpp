#include <bits/stdc++.h>
using namespace std;
struct Student{
    string name;
    int score;
};
bool cmp(const Student& a, const Student& b) {
    if (a.score != b.score) {
        return a.score > b.score; 
    }
    return a.name < b.name; 
    }
int main(){
    int n;
    cin >> n;
    vector<Student> v(n);
    for(int i = 0; i < n; i++){
    cin >> v[i].name >> v[i].score;
    }
    sort(v.begin(),v.end(),cmp);
    for(int i = 0; i < n; i++){
    cout << v[i].name << ' '<<v[i].score << endl;
    }
    return 0;
}