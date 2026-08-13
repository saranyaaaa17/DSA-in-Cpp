#include<bits/stdc++.h>
using namespace std;

int main(){
    // pair is a container which holds two values of any type
    // pair<type1, type2> p;
    pair<int, int> p = {1, 2};
    cout << p.first << " " << p.second << endl; // first and second are the two values of the pair

    pair<int, int> &p1 = p; // reference to the pair p
    p1.first = 3; // changing the first value of the pair p using the reference p1
    cout << p.first << " " << p.second << endl;

    pair<int, pair<int, int>> p2 = {1, {2, 3}}; // pair of pair, first value is 1, second value is a pair of 2 and 3
    cout << p2.first << " " << p2.second.first << " " << p2.second.second << endl; // first value is 1, second value is a pair of 2 and 3

    pair<int, int> arr[] = {{1, 2}, {2, 3}, {3, 4}}; // array of pairs, first value is 1, second value is 2, first value is 2, second value is 3, first value is 3, second value is 4
    // printing the array of pairs
    for(int i = 0; i < 3; i++){
        cout << arr[i].first << " " << arr[i].second << endl;
    }

    cout<<arr[1].second; // prints the second value of the second pair in the array, which is 3
    return 0;
}


// vectors

void explainVector(){
    vector<int> v; // vector of integers
    v.push_back(1); // adding 1 to the vector
    v.emplace_back(2); // increasing the size of the vector by 1 and adding 2 to the vector
    v.push_back(3);

    vector<pair<int, int>> vec; // vector of pairs
    vec.push_back({1, 2}); // adding a pair of 1 and 2 to the vector
    vec.emplace_back(3, 4); // increasing the size of the vector by 1 and adding a pair of 3 and 4 to the vector

    vector<int> v2(5, 10); // vector of 5 integers, each initialized to 10
    vector<int> v3(v2); // vector of integers, initialized with the values of v2   
    
    vector <int> :: iterator it = v.begin(); // iterator to the first element of the vector
    it++; // moving the iterator to the second element of the vector

    cout << *(it) << endl; // printing the value of the second element of the vector, which is 2
    it = it + 2; // moving the iterator to the fourth element of the vector
    cout<< *(it) << " "; // printing the value of the fourth element of the vector, which is 4

    vector <int> :: iterator it1 = v.end(); // iterator to the last element of the vector
    vector <int> :: reverse_iterator it2 = v.rbegin(); // reverse iterator to the last element of the vector
    vector <int> :: reverse_iterator it3 = v.rend(); // reverse iterator to the first element of the vector

    for(vector<int>:: iterator it = v.begin(); it != v.end(); it++){ // iterating through the vector using an iterator
        cout << *(it) << " "; // printing the value of the current element of the vector
    }

    for(auto it = v.begin(); it != v.end(); it++){ // iterating through the vector using an auto iterator
        cout << *(it) << " "; // printing the value of the current element of the vector
    }

    v.erase(v.begin() + 1); // erasing the second element of the vector
    v.erase(v.begin() + 1, v. begin() + 4); // erasing the second and third elements of the vector


    vector<int> v4 (2, 100); // vector of 2 integers, each initialized to 100
    v4.insert(v4.begin(), 300); // inserting 300 at the beginning of the vector
    v4.insert(v4.begin() + 1, 2, 10); // inserting 2 integers of value 10 at the second position of the vector

    vector<int> copy(5, 20); // vector of 5 integers, each initialized to 20
    v4.insert(v4.begin(), copy.begin(), copy.end()); // inserting the elements of the vector copy at the beginning of the vector v4
    
    cout << v4.size() << endl; // printing the size of the vector v4
    v4.pop_back(); // removing the last element of the vector v4
    v4.swap(v); // swapping the elements of the vector v4 and v
    v4.clear(); // clearing the vector v4

    cout<<v.empty(); // checking if the vector v is empty, returns 0 if not empty, 1 if empty
}

// Lists

void explainList(){
    list<int> ls; // list of integers
    ls.push_back(1); // adding 1 to the end of the list 
    ls.emplace_back(2); // adding 2 to the end of the list
    ls.push_front(3); // adding 3 to the front of the list
    ls.emplace_front(4); // adding 4 to the front of the list

    // rest functions are same as vector, but the difference is that list is a doubly linked list, so it takes more time to access an element in the list than in the vector, but it takes less time to insert or delete an element in the list than in the vector.
    // begin, end, rbegin, rend, size, clear, empty, erase, swap, insert, pop_back, pop_front are same as vector

}

// Deque

void explainDeque(){
    deque<int> dq; // deque of integers
    dq.push_back(1); // adding 1 to the end of the deque
    dq.emplace_back(2); // adding 2 to the end of the deque
    dq.push_front(3); // adding 3 to the front of the deque
    dq.emplace_front(4); // adding 4 to the front of the deque
    dq.pop_back(); // removing the last element of the deque
    dq.pop_front(); // removing the first element of the deque

    dq.back(); // returns the last element of the deque
    dq.front(); // returns the first element of the deque

    // rest functions are same as vector, but the difference is that deque is a double ended queue, so it takes less time to access an element in the deque than in the vector, but it takes more time to insert or delete an element in the deque than in the vector.
    // begin, end, rbegin, rend, size, clear, empty, erase, swap, insert, pop_back, pop_front are same as vector

}

// Stack

void explainStack(){
    stack<int> st; // stack of integers
    st.push(1); // adding 1 to the top of the stack
    st.push(2); // adding 2 to the top of the stack
    st.emplace(3); // adding 3 to the top of the stack

    cout << st.top(); // printing the top element of the stack, which is 3

    st.pop(); // removing the top element of the stack


    cout << st.top(); // printing the top element of the stack

    cout << st.size(); // printing the size of the stack
    cout << st.empty(); // checking if the stack is empty, returns 0 if not empty, 1 if empty

    stack<int> st1, st2; // stack of integers
    st1.swap(st2); // swapping the elements of the stack st1 and st2

    stack<int> st3(st1); // creating a stack st3 and initializing it with the elements of the stack st1

    cout << st3.size(); // printing the size of the stack st3
}


// Queue

void explainQueue(){
    queue<int> q; // queue of integers
    q.push(1); // adding 1 to the end of the queue
    q.push(2); // adding 2 to the end of the queue
    q.emplace(3); // adding 3 to the end of the queue

    cout << q.back(); // printing the last element of the queue, which is 3
    cout << q.front(); // printing the first element of the queue, which is 1

    q.pop(); // removing the first element of the queue

    cout << q.front(); // printing the first element of the queue, which is now 2

    cout << q.size(); // printing the size of the queue
    cout << q.empty(); // checking if the queue is empty, returns 0 if not empty, 1 if empty

    queue<int> q1, q2; // queue of integers
    q1.swap(q2); // swapping the elements of the queue q1 and q2

    queue<int> q3(q1); // creating a queue q3 and initializing it with the elements of the queue q1

    cout << q3.size(); // printing the size of the queue q3
}

// Priority Queue

void explainPriorityQueue(){
    priority_queue<int> pq; // max heap of integers
    pq.push(1); // adding 1 to the max heap
    pq.push(2); // adding 2 to the max heap
    pq.emplace(3); // adding 3 to the max heap

    cout << pq.top(); // printing the top element of the max heap, which is 3

    pq.pop(); // removing the top element of the max heap

    cout << pq.top(); // printing the top element of the max heap, which is now 2

    cout << pq.size(); // printing the size of the max heap
    cout << pq.empty(); // checking if the max heap is empty, returns 0 if not empty, 1 if empty

    priority_queue<int> pq1, pq2; // max heap of integers
    pq1.swap(pq2); // swapping the elements of the max heap pq1 and pq2


    //min heap
    priority_queue<int, vector<int>, greater<int>> minHeap; // min heap of integers
    minHeap.push(1); // adding 1 to the min heap
    minHeap.push(2); // adding 2 to the min heap
    minHeap.emplace(3); // adding 3 to the min heap
    cout << minHeap.top(); // printing the top element of the min heap, which is 1
} 

// Set
void explainSet(){
    set<int> st; // set of integers
    st.insert(1); // adding 1 to the set
    st.emplace(2); // adding 2 to the set
    st.insert(2); // adding 2 to the set, but it will not be added as it is already present in the set

    // functionality of insert in vector can be achieved using emplace in set, but emplace is faster than insert as it does not create a temporary object
    // empty, size, clear, erase, swap, find, count are same as vector

    //{1, 2, 3, 4, 5}
    auto it = st.find(3); // finding the element 3 in the set, returns an iterator to the element if found, else returns an iterator to the end of the set
    auto it2 = st.find(6); // finding the element 6 in the set, returns an iterator to the end of the set as it is not present in the set

    st.erase(5); // erasing the element 5 from the set

    int cnt = st.count(1); // counting the number of occurrences of the element 1 in the set, returns 1 as it is present in the set
    auto it3 = st.find(3); // finding the element 3 in the set, returns an iterator to the element if found, else returns an iterator to the end of the set
    st.erase(it3); // erasing the element 3 from the set using the iterator


    auto it4 = st.lower_bound(2); // returns an iterator to the first element in the set which is not less than 2
    auto it5 = st.upper_bound(2); // returns an iterator to the first element
    // in the set which is greater than 2
}

// Multiset

void explainMultiSet(){
    multiset<int> ms; // multiset of integers
    ms.insert(1); // adding 1 to the multiset
    ms.insert(1); // adding 1 to the multiset, now there are two occurrences of 1 in the multiset
    ms.emplace(2); // adding 2 to the multiset
    ms.insert(2); // adding 2 to the multiset, now there are two occurrences of 2 in the multiset

    // functionality of insert in vector can be achieved using emplace in multiset, but emplace is faster than insert as it does not create a temporary object
    // empty, size, clear, erase, swap, find, count are same as vector

    auto it = ms.find(3); // finding the element 3 in the multiset, returns an iterator to the element if found, else returns an iterator to the end of the multiset
    auto it2 = ms.find(6); // finding the element 6 in the multiset, returns an iterator to the end of the multiset as it is not present in the multiset

    ms.erase(5); // erasing the element 5 from the multiset

    int cnt = ms.count(1); // counting the number of occurrences of the element 1 in the multiset, returns 2 as there are two occurrences of 1 in the multiset
    auto it3 = ms.find(3); // finding the element 3 in the multiset, returns an iterator to the element if found, else returns an iterator to the end of the multiset
    ms.erase(it3); // erasing the element 3 from the multiset using the iterator
}

// Unordered Set

void explainUset(){
    unordered_set<int> us; // unordered set of integers
    us.insert(1); // adding 1 to the unordered set
    us.emplace(2); // adding 2 to the unordered set
    us.insert(2); // adding 2 to the unordered set, but it will not be added as it is already present in the unordered set

    // functionality of insert in vector can be achieved using emplace in unordered set, but emplace is faster than insert as it does not create a temporary object
    // empty, size, clear, erase, swap, find, count are same as vector

    auto it = us.find(3); // finding the element 3 in the unordered set, returns an iterator to the element if found, else returns an iterator to the end of the unordered set
    auto it2 = us.find(6); // finding the element 6 in the unordered set, returns an iterator to the end of the unordered set as it is not present in the unordered set

    us.erase(5); // erasing the element 5 from the unordered set

    int cnt = us.count(1); // counting the number of occurrences of the element 1 in the unordered set, returns 1 as it is present in the unordered set
    auto it3 = us.find(3); // finding the element 3 in the unordered set, returns an iterator to the element if found, else returns an iterator to the end of the unordered set
    us.erase(it3); // erasing the element 3 from the unordered set using the iterator

    // lower_bound and upper_bound are not present in unordered set as it is not ordered, but they are present in set and multiset as they are ordered
    // worst case is not O(1) for unordered set as it uses hashing, but average case is O(1)
}

// Map

void explainMap(){
    map<int, int> mp; // map of integers
    map<int, pair<int, int>> mp1; // map of integers and pairs
    
    mp[1] = 2;
    mp.emplace(3, 4); // adding a pair of 3 and 4 to the map

    mp.insert({5, 6}); // adding a pair of 5 and 6 to the map

    for(auto it : mp){
        cout << it.first << " " << it.second << endl; // printing the key and value of the map
    }

    cout<< mp[1]; // printing the value of the key 1 in the map, which is 2
    cout<< mp[3]; // printing the value of the key 3 in the map, which is 4

    auto it = mp.find(3); // finding the key 3 in the map, returns an iterator to the element if found, else returns an iterator to the end of the map
    cout << it->first << " " << it->second << endl; // printing the key and value of the map using the iterator

    // lower_bound and upper_bound are present in map as it is ordered, but they are not present in unordered_map as it is not ordered
    auto it2 = mp.lower_bound(3); // returns an iterator to the first element in the map which is not less than 3
    auto it3 = mp.upper_bound(3); // returns an iterator to the first element in the map which is greater than 3

}

// multimap

void explainMultiMap(){
    multimap<int, int> mmp; // multimap of integers
    mmp.insert({1, 2}); // adding a pair of 1 and 2 to the multimap
    mmp.insert({1, 3}); // adding a pair of 1 and 3 to the multimap, now there are two occurrences of 1 in the multimap
    mmp.emplace(4, 5); // adding a pair of 4 and 5 to the multimap

    for(auto it : mmp){
        cout << it.first << " " << it.second << endl; // printing the key and value of the multimap
    }

    auto it = mmp.find(1); // finding the key 1 in the multimap, returns an iterator to the element if found, else returns an iterator to the end of the multimap
    cout << it->first << " " << it->second << endl; // printing the key and value of the multimap using the iterator

    // lower_bound and upper_bound are present in multimap as it is ordered, but they are not present in unordered_multimap as it is not ordered
    auto it2 = mmp.lower_bound(1); // returns an iterator to the first element in the multimap which is not less than 1
    auto it3 = mmp.upper_bound(1); // returns an iterator to the first element in the multimap which is greater than 1

}
// Unordered Map

void explainUnorderedMap(){
    unordered_map<int, int> ump; // unordered_map of integers
    ump[1] = 2;
    ump.emplace(3, 4); // adding a pair of 3 and 4 to the unordered_map

    ump.insert({5, 6}); // adding a pair of 5 and 6 to the unordered_map

    for(auto it : ump){
        cout << it.first << " " << it.second << endl; // printing the key and value of the unordered_map
    }

    cout<< ump[1]; // printing the value of the key 1 in the unordered_map, which is 2
    cout<< ump[3]; // printing the value of the key 3 in the unordered_map, which is 4

    auto it = ump.find(3); // finding the key 3 in the unordered_map, returns an iterator to the element if found, else returns an iterator to the end of the unordered_map
    cout << it->first << " " << it->second << endl; // printing the key and value of the unordered_map using the iterator

    auto comp = [](const pair<int, int>& a, const pair<int, int>& b){ // comparator: sort by value, then by key
        if(a.second != b.second) return a.second < b.second;
        return a.first < b.first;
    };
}

void explainextra(){
    int a[] = {5, 2, 9, 1, 7};
    int n = sizeof(a) / sizeof(a[0]);
    vector<int> v(a, a + n);

    auto comp = [](int x, int y){ return x < y; }; // custom comparator for sorting integers
    auto compare = [](const pair<int, int>& a, const pair<int, int>& b){ // custom comparator for sorting pairs
        if(a.second != b.second) return a.second < b.second;
        return a.first < b.first;
    };
    sort(a, a + n);
    sort(v.begin(), v.end());
    sort(a + 2, a + 4); // sort from index 2 to index 4
    sort(v.begin() + 2, v.begin() + 4); // sort from index 2 to index 4

    sort(a, a + n, comp); // sort using custom comparator
    sort(v.begin(), v.end(), comp); // sort using custom comparator
    sort(a, a + n, greater<int>()); // sort in descending order
    sort(v.begin(), v.end(), greater<int>()); // sort in descending order
    pair<int, int> p = {1, 2};
    pair<int, int> p1 = {2, 1};

    int num = 5;
    int cnt = __builtin_popcount(num); // count the number of set bits in the binary representation of num

    long long num1 = 15683465709;
    int cnt1 = __builtin_popcountll(num1); // count the number of set

    string s = "hello";
    reverse(s.begin(), s.end()); // reverse the string s

    do{
        cout << s << endl; // print the current permutation of the string s
    } while (next_permutation(s.begin(), s.end())); // generate the next permutation of the string s

}
