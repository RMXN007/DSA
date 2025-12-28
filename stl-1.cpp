#include<bits/stdc++.h>
#include<vector>
using namespace std;
void practicepair(){
    pair<int,int> p={2,5};
    pair<pair<int,int>,int>p2={{23,24},12};

    cout<<p.first<<" ";
    cout<<p2.first.second<<" ";
}
void ptvector(){
    vector<int> v;
    v.push_back(2);
    v.push_back(5);
    v.push_back(7);
    v.push_back(1);

    // cout<<v[0]<<" "<<v[1]<<" ";
    cout<<"First loop"<<endl;
    for(vector<int>::iterator it=v.begin();  it!=v.end() ;it++){
        cout<<*(it)<<" ";
    }
    //cout<<"Loop";
    // for(auto ra :v){
    //     cout<<*it<<" ";
    // }

    // v.erase(v.begin());
    cout<<"Second loop"<<endl;
    for(vector<int>::iterator it=v.begin();  it!=v.end() ;it++){
        cout<<*(it)<<" ";
    }
    v.erase(v.begin(),v.begin()+2);
    cout<<"Third loop"<<endl;
    for(auto it=v.begin(); it!=v.end();it++){
        cout<<*it<<" ";
    }

    // insert
    vector<int> v2;
    v.insert(v.begin(),200);

    vector<int>::iterator it=v.begin();
    cout<<*(it)<<" ";
    
    v.pop_back();
    // vector<int>::iterator it=v.begin();
    cout<<*(it+3)<<" ";
    

}
void ptlist(){
    list<int> ls;
    ls.push_back(23);
    ls.emplace_back(34);
    ls.emplace_back(3);
    ls.emplace_back(4);

    ls.push_front(12);

    auto it=ls.begin();
    cout<<*(it++)<<" ";
    cout<<*(it++)<<" ";

    ls.pop_back();
    ls.pop_front();

    cout<<*(it++);
}
// void ptdegue(){
//     degue<int> dg;
//     dg.emplace_back(23);
//     dg.push_back(12);
//     dg.push_front(16);
//     dg.push_front(54);
//
//     dg.pop_back();
//     dg.pop_front();
//
//     degue<int>::iterator it=dg.end();
//     cout<<*(it--);
//     cout<<*(it--);
// }
void ptstack(){
    // LIFO
    stack<int>st;
    st.push(45);
    st.emplace(7);
    st.emplace(5);
    st.emplace(25);
    
    cout<<st.top()<<" ";
    st.pop();
    cout<<st.top()<<" ";

    stack<int>st2;
    st2.push(88);
    st2.push(99);
    st2.push(77);

    cout<<st.top()<<"\n";
    cout<<st2.top()<<"\n";

    st.swap(st2);

    cout<<st.top()<<"\n";
    cout<<st2.top()<<"\n";
}
void ptqueue(){
    //FIFO
    queue<int>q;
    q.push(1);
    q.push(2);
    q.push(12);
    q.push(4);

    cout<<q.front()<<" ";
    q.pop();
    cout<<q.front()<<" ";
    
}
void prioqueue(){
    //same as queue just it is 
    //LIFO
    priority_queue<int>pq;
    pq.push(3);
    pq.push(8);

}
void ptset(){
    //set have uniqe data and the data is sorted
    //it is more like vector
    set<int>st;
    st.insert(12);
    st.emplace(4);
    st.emplace(25);
    st.emplace(25);
    st.insert(3);

    set<int>::iterator it=st.find(4);
    cout<<*(it);

    set<int>::iterator it2=st.find(3);
    cout<<*(it);
}
void mset(){
    //it is same as set but it can have an value multiple times
    //unlike set which only stores an number one time
    //but the valeus will still be unique
    multiset<int>ms;
    ms.insert(8);
    ms.insert(9);
    ms.insert(8);

    // auto it=find(8);

}
void unset(){
    //same as set but it is not sorted
    //but the values will be unique
    unordered_set<int>us;

}
void ptmap(){
    //map is stored in a way that it has an unique key for its value
    //by which we can access the value
    //its keys are unique and sorted
    map<int,int>mpp;
    map<int,pair<int,int>>mpp2;
    map<pair<int,int>,int>mpp3;
    mpp.insert({3,12});
    mpp.insert({1,34});
    mpp.insert({4,21});
    mpp[2]=25;

    mpp2[3]={2,12};
    mpp2.insert({1,{23,4}});

    mpp3[{1,2}]=12;
    mpp3.insert({{1,1},5});
    cout<<"\nData of mpp\n";
    for(auto it:mpp){
        cout<<it.first<<" "<<it.second<<" ";
    }
    
    cout<<"\nData of mpp2\n";
    for(auto it:mpp2){
        cout<<it.first<<" "<<it.second.first<<" "<<it.second.second<<" ";
    }
    
    cout<<"\nData of mpp3\n";
    for(auto it:mpp3){
        cout<<it.first.first<<" "<<it.first.second<<" "<<it.second<<" ";
    }

}
void mmap(){
    //same as map but keys are not unique
    //but the keys are sorted
    //the value assign to the keys are not sorted they are
    //stored in the order they where given
    multimap<int,int> mmpp;
    mmpp.insert({1,12});
    mmpp.insert({1,5});

    cout<<"\nmulti map \n";
    for(auto it:mmpp){
        cout<<it.first<<" "<<it.second<<" ";
    }
}
void unmap(){
    //here keys are unique but they are stored in the 
    //manner they where given
    //and keys are not soted
    unordered_map<int,int>unmpp;
    unmpp.insert({2,4});
    unmpp.insert({1,5});

    for(auto it:unmpp){
        cout<<it.first<<" "<<it.second<<" ";
    }
}

int main(){
    // practicepair();
    // ptvector();
    // ptlist();
    // ptdegue();
    // ptstack();
    // ptqueue();
    // prioqueue();
    // ptset();
    // mset();
    // unset();
    // ptmap();
    // mmap();
    unmap();
}