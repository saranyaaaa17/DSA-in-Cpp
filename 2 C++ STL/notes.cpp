#include <bits/stdc++.h>
using namespace std;

/*
STL = Standard Template Library

Main parts covered here:
1. Pair
2. Vector
3. List
4. Deque
5. Stack
6. Queue
7. Priority Queue
8. Set
9. Multiset
10. Unordered Set
11. Map
12. Multimap
13. Unordered Map
14. Iterators
15. STL Algorithms
16. Custom Comparators / Lambda Functions
17. Useful Built-in Functions

*/

// =========================================================
// 1. PAIR
// =========================================================

void explainPair() {

    // pair is a utility class that stores exactly TWO values.
    // The two values can be of different data types.
    // Syntax:
    // pair<type1, type2> variable;

    pair<int, int> p = {1, 2};

    // .first  -> accesses the first value
    // .second -> accesses the second value

    cout << p.first << " " << p.second << endl;


    // A reference can be used to modify the original pair.

    pair<int, int>& p1 = p;

    p1.first = 3;

    // p.first also becomes 3 because p1 is a reference to p.

    cout << p.first << " " << p.second << endl;


    // Pair can also be nested.

    pair<int, pair<int, int>> p2 = {1, {2, 3}};

    // p2.first       -> 1
    // p2.second.first  -> 2
    // p2.second.second -> 3

    cout << p2.first << " "
         << p2.second.first << " "
         << p2.second.second << endl;


    // Array of pairs.

    pair<int, int> arr[] = {
        {1, 2},
        {2, 3},
        {3, 4}
    };

    // Accessing array of pairs.

    for (int i = 0; i < 3; i++) {
        cout << arr[i].first << " "
             << arr[i].second << endl;
    }


    // make_pair() can also be used to create a pair.

    pair<int, string> p3 = make_pair(10, "Hello");

    cout << p3.first << " " << p3.second << endl;


    // swap() exchanges the contents of two pairs.

    pair<int, int> a = {1, 2};
    pair<int, int> b = {3, 4};

    a.swap(b);

    cout << a.first << " " << a.second << endl;


    // Pairs can be compared lexicographically.
    // First .first values are compared.
    // If they are equal, .second values are compared.

    pair<int, int> x = {1, 2};
    pair<int, int> y = {1, 3};

    cout << (x < y) << endl;
}


// =========================================================
// 2. VECTOR
// =========================================================

void explainVector() {

    // vector is a dynamic array.
    // Unlike a normal array, its size can grow/shrink dynamically.

    vector<int> v;


    // push_back() adds an element at the END of the vector.

    v.push_back(1);

    // emplace_back() constructs/adds an element at the END.
    // For simple types like int, the practical difference is small.

    v.emplace_back(2);

    v.push_back(3);


    // Vector of pairs.

    vector<pair<int, int>> vec;

    // push_back() with pair.

    vec.push_back({1, 2});

    // emplace_back() constructs the pair directly.

    vec.emplace_back(3, 4);


    // vector<int> v2(5, 10);
    // Creates a vector of SIZE 5.
    // Every element is initialized to 10.

    vector<int> v2(5, 10);


    // Copy constructor.
    // Creates v3 as a copy of v2.

    vector<int> v3(v2);


    // vector<int> v4(5);
    // Creates 5 integers initialized to 0.

    vector<int> v4(5);


    // ---------------------------------------------------------
    // ACCESSING ELEMENTS
    // ---------------------------------------------------------

    // operator[] accesses an element using index.
    // No bounds checking is performed.

    cout << v[0] << endl;


    // at(index) accesses an element with bounds checking.

    cout << v.at(0) << endl;


    // front() returns the FIRST element.

    cout << v.front() << endl;


    // back() returns the LAST element.

    cout << v.back() << endl;


    // data() returns a pointer to the underlying array.

    int* ptr = v.data();

    cout << *ptr << endl;


    // ---------------------------------------------------------
    // ITERATORS
    // ---------------------------------------------------------

    // begin() points to the FIRST element.

    vector<int>::iterator it = v.begin();

    // Dereferencing iterator using * gives the element.

    cout << *it << endl;


    // ++ moves iterator forward by one position.

    ++it;

    cout << *it << endl;


    // Random-access iterators support + and -.

    it = v.begin() + 2;

    cout << *it << endl;


    // end() points ONE POSITION AFTER the last element.
    // It does NOT point to the last element.

    vector<int>::iterator endIt = v.end();

    // To access the last element using end():
    // *(v.end() - 1)
    cout << *(v.end() - 1) << endl;


    // rbegin() points to the LAST element.
    // It is used for reverse traversal.

    vector<int>::reverse_iterator rit = v.rbegin();

    cout << *rit << endl;


    // rend() points to the position BEFORE the first element.

    vector<int>::reverse_iterator rendIt = v.rend();


    // ---------------------------------------------------------
    // ITERATING THROUGH VECTOR
    // ---------------------------------------------------------

    for (vector<int>::iterator it = v.begin();
         it != v.end();
         ++it) {

        cout << *it << " ";
    }

    cout << endl;


    // auto can automatically determine the iterator type.

    for (auto it = v.begin(); it != v.end(); ++it) {

        cout << *it << " ";
    }

    cout << endl;


    // Reverse iterator.

    for (auto it = v.rbegin(); it != v.rend(); ++it) {

        cout << *it << " ";
    }

    cout << endl;


    // Range-based for loop.

    for (auto x : v) {

        cout << x << " ";
    }

    cout << endl;


    // If we use &x, we get a reference and can modify the vector.

    for (auto& x : v) {

        x++;
    }


    // ---------------------------------------------------------
    // INSERT
    // ---------------------------------------------------------

    vector<int> insertVector = {1, 2, 3};


    // insert(position, value)
    // Inserts value BEFORE the given iterator position.

    insertVector.insert(insertVector.begin(), 100);


    // insert(position, count, value)
    // Inserts value count times.

    insertVector.insert(insertVector.begin() + 1, 2, 50);


    // Insert elements from another container/range.

    vector<int> copy = {7, 8, 9};

    insertVector.insert(
        insertVector.end(),
        copy.begin(),
        copy.end()
    );


    // ---------------------------------------------------------
    // ERASE
    // ---------------------------------------------------------

    vector<int> eraseVector = {1, 2, 3, 4, 5};


    // erase(iterator)
    // Removes one element.

    eraseVector.erase(eraseVector.begin() + 1);


    // erase(first, last)
    // Removes elements in [first, last).
    // last is NOT included.

    eraseVector.erase(
        eraseVector.begin() + 1,
        eraseVector.begin() + 3
    );


    // ---------------------------------------------------------
    // OTHER VECTOR FUNCTIONS
    // ---------------------------------------------------------

    // size() -> number of elements currently stored.

    cout << v.size() << endl;


    // empty() -> true if vector has no elements.

    cout << v.empty() << endl;


    // pop_back() -> removes the LAST element.

    if (!v.empty()) {
        v.pop_back();
    }


    // clear() -> removes all elements.

    v.clear();


    // swap() exchanges two vectors.

    vector<int> v5 = {1, 2};
    vector<int> v6 = {3, 4};

    v5.swap(v6);


    // resize() changes the actual SIZE.

    v5.resize(5);

    // resize(size, value)
    // New elements are initialized with value.

    v5.resize(7, 100);


    // reserve() changes CAPACITY, not size.
    // It reserves memory for at least 100 elements.

    v5.reserve(100);


    // capacity() tells how many elements can currently
    // be stored without another allocation.

    cout << v5.capacity() << endl;


    // shrink_to_fit() requests reduction of unused capacity.
    // It is a non-binding request.

    v5.shrink_to_fit();


    // max_size() gives the theoretical maximum number
    // of elements the vector can hold.

    cout << v5.max_size() << endl;
}


// =========================================================
// 3. LIST
// =========================================================

void explainList() {

    // list is a doubly linked list.

    list<int> ls;


    // Add at the back.

    ls.push_back(1);

    // Construct at the back.

    ls.emplace_back(2);


    // Add at the front.

    ls.push_front(3);

    // Construct at the front.

    ls.emplace_front(4);


    // Access first and last elements.

    cout << ls.front() << endl;
    cout << ls.back() << endl;


    // list does NOT support random access.
    // The following is invalid:
    //
    // ls[2];      // WRONG
    // ls.at(2);   // WRONG


    // Use an iterator to reach a particular position.

    auto it = ls.begin();

    // advance() moves an iterator forward.

    advance(it, 2);

    cout << *it << endl;


    // ---------------------------------------------------------
    // ITERATORS
    // ---------------------------------------------------------

    for (auto i = ls.begin(); i != ls.end(); ++i) {

        cout << *i << " ";
    }

    cout << endl;


    // Reverse traversal.

    for (auto i = ls.rbegin(); i != ls.rend(); ++i) {

        cout << *i << " ";
    }

    cout << endl;


    // ---------------------------------------------------------
    // INSERT / ERASE
    // ---------------------------------------------------------

    ls.insert(ls.begin(), 100);

    auto pos = ls.begin();

    ++pos;

    ls.erase(pos);


    // ---------------------------------------------------------
    // REMOVE
    // ---------------------------------------------------------

    // remove(value) removes ALL occurrences of value.

    ls.remove(2);


    // remove_if() removes elements satisfying a condition.

    ls.remove_if([](int x) {

        return x % 2 == 0;
    });


    // ---------------------------------------------------------
    // SORT
    // ---------------------------------------------------------

    // list has its own sort() member function.
    // std::sort() cannot be used directly on list because
    // list provides bidirectional iterators, not random-access iterators.

    ls.sort();


    // Descending order.

    ls.sort(greater<int>());


    // ---------------------------------------------------------
    // REVERSE
    // ---------------------------------------------------------

    ls.reverse();


    // ---------------------------------------------------------
    // UNIQUE
    // ---------------------------------------------------------

    // unique() removes CONSECUTIVE duplicate values.

    list<int> duplicates = {
        1, 1, 2, 2, 3, 3
    };

    duplicates.unique();


    // ---------------------------------------------------------
    // MERGE
    // ---------------------------------------------------------

    // merge() merges two SORTED lists.

    list<int> a = {1, 3, 5};
    list<int> b = {2, 4, 6};

    a.merge(b);

    // After merge:
    // a = 1 2 3 4 5 6
    // b = empty


    // ---------------------------------------------------------
    // SPLICE
    // ---------------------------------------------------------

    // splice() transfers elements from one list to another.

    list<int> l1 = {1, 2};
    list<int> l2 = {3, 4};

    l1.splice(l1.end(), l2);

    // l1 = 1 2 3 4
    // l2 = empty


    // ---------------------------------------------------------
    // COMMON FUNCTIONS
    // ---------------------------------------------------------

    cout << ls.size() << endl;

    cout << ls.empty() << endl;

    ls.clear();

    list<int> l3 = {1, 2};
    list<int> l4 = {3, 4};

    l3.swap(l4);

    l3.resize(10);
}


// =========================================================
// 4. DEQUE
// =========================================================

void explainDeque() {

    // deque = Double Ended Queue.
    // Efficient insertion and deletion are available at both ends.

    deque<int> dq;


    // Add at back.

    dq.push_back(1);

    // Construct at back.

    dq.emplace_back(2);


    // Add at front.

    dq.push_front(3);

    // Construct at front.

    dq.emplace_front(4);


    // Remove from back.

    dq.pop_back();


    // Remove from front.

    dq.pop_front();


    // ---------------------------------------------------------
    // ACCESS
    // ---------------------------------------------------------

    cout << dq.front() << endl;

    cout << dq.back() << endl;

    // deque supports random access.

    cout << dq[0] << endl;

    cout << dq.at(0) << endl;


    // ---------------------------------------------------------
    // ITERATORS
    // ---------------------------------------------------------

    for (auto it = dq.begin(); it != dq.end(); ++it) {

        cout << *it << " ";
    }

    cout << endl;


    for (auto it = dq.rbegin(); it != dq.rend(); ++it) {

        cout << *it << " ";
    }

    cout << endl;


    // ---------------------------------------------------------
    // INSERT / ERASE
    // ---------------------------------------------------------

    dq.insert(dq.begin(), 100);

    dq.erase(dq.begin());


    // ---------------------------------------------------------
    // OTHER FUNCTIONS
    // ---------------------------------------------------------

    cout << dq.size() << endl;

    cout << dq.empty() << endl;

    dq.resize(5);

    dq.clear();

    deque<int> d1 = {1, 2};
    deque<int> d2 = {3, 4};

    d1.swap(d2);

    d1.shrink_to_fit();

    cout << d1.max_size() << endl;
}


// =========================================================
// 5. STACK
// =========================================================

void explainStack() {

    // stack follows LIFO:
    //
    // Last In -> First Out
    //
    // Example:
    //
    // push 1
    // push 2
    // push 3
    //
    // top = 3

    stack<int> st;


    // push() adds an element to the top.

    st.push(1);
    st.push(2);


    // emplace() constructs an element at the top.

    st.emplace(3);


    // top() returns the top element.

    cout << st.top() << endl;


    // pop() removes the top element.
    // IMPORTANT:
    // pop() does NOT return the removed element.

    st.pop();


    cout << st.top() << endl;


    // size() returns number of elements.

    cout << st.size() << endl;


    // empty() checks whether stack is empty.

    cout << st.empty() << endl;


    // swap() exchanges two stacks.

    stack<int> st1;
    stack<int> st2;

    st1.push(10);
    st2.push(20);

    st1.swap(st2);


    // Copy constructor.

    stack<int> st3(st1);

    cout << st3.size() << endl;


    // IMPORTANT:
    // stack does NOT provide iterators.
    // We access elements using top().
}


// =========================================================
// 6. QUEUE
// =========================================================

void explainQueue() {

    // queue follows FIFO:
    //
    // First In -> First Out
    //
    // FRONT -> 1 2 3 <- BACK

    queue<int> q;


    // push() adds element at the BACK.

    q.push(1);
    q.push(2);


    // emplace() constructs element at the BACK.

    q.emplace(3);


    // front() gives the FIRST element.

    cout << q.front() << endl;


    // back() gives the LAST element.

    cout << q.back() << endl;


    // pop() removes the FRONT element.
    // pop() does NOT return the removed element.

    q.pop();


    cout << q.front() << endl;


    // size()

    cout << q.size() << endl;


    // empty()

    cout << q.empty() << endl;


    // swap()

    queue<int> q1;
    queue<int> q2;

    q1.push(10);
    q2.push(20);

    q1.swap(q2);


    // Copy constructor.

    queue<int> q3(q1);

    cout << q3.size() << endl;


    // IMPORTANT:
    // queue does NOT provide iterators.
}


// =========================================================
// 7. PRIORITY QUEUE
// =========================================================

void explainPriorityQueue() {

    // priority_queue is normally implemented as a heap.
    //
    // By default:
    // priority_queue<int> = MAX HEAP
    //
    // top() gives the LARGEST element.

    priority_queue<int> pq;


    // push()

    pq.push(1);
    pq.push(2);


    // emplace()

    pq.emplace(3);


    // top() -> largest element.

    cout << pq.top() << endl;


    // pop() removes the largest/top element.

    pq.pop();


    cout << pq.top() << endl;


    // size()

    cout << pq.size() << endl;


    // empty()

    cout << pq.empty() << endl;


    // swap()

    priority_queue<int> pq1;
    priority_queue<int> pq2;

    pq1.push(10);
    pq2.push(20);

    pq1.swap(pq2);


    // ---------------------------------------------------------
    // MIN HEAP
    // ---------------------------------------------------------

    // greater<int>() changes the priority so the smallest
    // element comes to the top.

    priority_queue<
        int,
        vector<int>,
        greater<int>
    > minHeap;


    minHeap.push(1);
    minHeap.push(2);
    minHeap.emplace(3);


    // top() -> smallest element.

    cout << minHeap.top() << endl;


    // ---------------------------------------------------------
    // PRIORITY QUEUE OF PAIRS
    // ---------------------------------------------------------

    priority_queue<pair<int, int>> pairPQ;

    pairPQ.push({10, 2});
    pairPQ.push({20, 1});
    pairPQ.push({15, 5});

    // Pairs are compared lexicographically:
    // first is compared first,
    // second is compared if first values are equal.

    cout << pairPQ.top().first << " "
         << pairPQ.top().second << endl;
}


// =========================================================
// 8. SET
// =========================================================

void explainSet() {

    // set stores UNIQUE elements in SORTED order.

    set<int> st;


    // insert()

    st.insert(1);

    // emplace()

    st.emplace(2);


    // Duplicate values are ignored.

    st.insert(2);


    // Example:
    // set<int> = {1, 2, 3, 4}


    // ---------------------------------------------------------
    // ITERATION
    // ---------------------------------------------------------

    for (auto x : st) {

        cout << x << " ";
    }

    cout << endl;


    // ---------------------------------------------------------
    // FIND
    // ---------------------------------------------------------

    // find(x) returns iterator to x if found.
    // Otherwise it returns end().

    auto it = st.find(2);

    if (it != st.end()) {

        cout << "Found: " << *it << endl;
    }


    // ---------------------------------------------------------
    // COUNT
    // ---------------------------------------------------------

    // In set, count() returns either 0 or 1 because duplicates
    // are not allowed.

    int cnt = st.count(1);

    cout << cnt << endl;


    // ---------------------------------------------------------
    // ERASE
    // ---------------------------------------------------------

    // Erase by value.

    st.erase(2);


    // Erase using iterator.

    auto it2 = st.find(1);

    if (it2 != st.end()) {

        st.erase(it2);
    }


    // ---------------------------------------------------------
    // LOWER_BOUND
    // ---------------------------------------------------------

    // lower_bound(x) returns iterator to first element >= x.

    auto lb = st.lower_bound(2);


    // ---------------------------------------------------------
    // UPPER_BOUND
    // ---------------------------------------------------------

    // upper_bound(x) returns iterator to first element > x.

    auto ub = st.upper_bound(2);


    // ---------------------------------------------------------
    // EQUAL_RANGE
    // ---------------------------------------------------------

    // equal_range(x) returns:
    // {lower_bound(x), upper_bound(x)}

    auto range = st.equal_range(2);


    // ---------------------------------------------------------
    // OTHER FUNCTIONS
    // ---------------------------------------------------------

    cout << st.size() << endl;

    cout << st.empty() << endl;

    st.clear();

    set<int> s1 = {1, 2};
    set<int> s2 = {3, 4};

    s1.swap(s2);


    // For compatibility with pre-C++20 compilers, use find()
    // contains() (C++20) directly checks whether a value exists.

    if (s1.find(3) != s1.end()) {
        cout << "3 exists" << endl;
    }
}


// =========================================================
// 9. MULTISET
// =========================================================

void explainMultiSet() {

    // multiset stores elements in SORTED order.
    // Unlike set, DUPLICATES are allowed.

    multiset<int> ms;


    ms.insert(1);
    ms.insert(1);

    ms.emplace(2);
    ms.insert(2);


    // Example:
    // {1, 1, 2, 2}


    // find()

    auto it = ms.find(1);

    if (it != ms.end()) {

        cout << *it << endl;
    }


    // count() returns the number of occurrences.

    cout << ms.count(1) << endl;


    // IMPORTANT:
    //
    // ms.erase(value)
    // removes ALL occurrences of that value.

    ms.erase(1);


    // To erase only ONE occurrence:
    // find one iterator and erase that iterator.

    auto it2 = ms.find(2);

    if (it2 != ms.end()) {

        ms.erase(it2);
    }


    // lower_bound() -> first element >= x.

    auto lb = ms.lower_bound(2);


    // upper_bound() -> first element > x.

    auto ub = ms.upper_bound(2);


    // equal_range() -> {lower_bound, upper_bound}.

    auto range = ms.equal_range(2);


    // Other common functions.

    cout << ms.size() << endl;

    cout << ms.empty() << endl;

    ms.clear();

    multiset<int> a = {1, 2};
    multiset<int> b = {3, 4};

    a.swap(b);


    // C++20

    if (a.find(3) != a.end()) {

        cout << "Found" << endl;
    }
}


// =========================================================
// 10. UNORDERED SET
// =========================================================

void explainUnorderedSet() {

    // unordered_set stores UNIQUE elements.
    //
    // Unlike set:
    // - elements are NOT sorted
    // - implementation uses hashing
    //
    // Average-case find/insert/erase = O(1)
    // Worst-case can be O(n)

    unordered_set<int> us;


    us.insert(1);
    us.emplace(2);


    // Duplicate is ignored.

    us.insert(2);


    // Iteration order is NOT guaranteed.

    for (auto x : us) {

        cout << x << " ";
    }

    cout << endl;


    // find()

    auto it = us.find(2);

    if (it != us.end()) {

        cout << "Found" << endl;
    }


    // count()

    cout << us.count(2) << endl;


    // erase by value.

    us.erase(2);


    // erase by iterator.

    auto it2 = us.find(1);

    if (it2 != us.end()) {

        us.erase(it2);
    }


    // C++20

    if (us.find(3) != us.end()) {

        cout << "3 exists" << endl;
    }


    // ---------------------------------------------------------
    // HASH TABLE RELATED FUNCTIONS
    // ---------------------------------------------------------

    // bucket_count() -> number of buckets.

    cout << us.bucket_count() << endl;


    // load_factor() -> average number of elements per bucket.

    cout << us.load_factor() << endl;


    // max_load_factor() -> maximum allowed load factor.

    cout << us.max_load_factor() << endl;


    // reserve() reserves space for approximately n elements.

    us.reserve(100);


    // rehash() requests at least n buckets.

    us.rehash(100);


    // max_size()

    cout << us.max_size() << endl;
}


// =========================================================
// 11. MAP
// =========================================================

void explainMap() {

    // map stores data as:
    //
    // key -> value
    //
    // Properties:
    // 1. Keys are UNIQUE.
    // 2. Keys are SORTED.
    //
    // Internally, std::map is typically implemented using
    // a balanced search tree.

    map<int, int> mp;


    // Another example:
    // key = int
    // value = pair<int,int>

    map<int, pair<int, int>> mp1;


    // ---------------------------------------------------------
    // INSERTION
    // ---------------------------------------------------------

    // operator[] inserts or updates.

    mp[1] = 2;


    // emplace()

    mp.emplace(3, 4);


    // insert()

    mp.insert({5, 6});


    // ---------------------------------------------------------
    // ITERATION
    // ---------------------------------------------------------

    for (auto it : mp) {

        // it.first  -> key
        // it.second -> value

        cout << it.first << " "
             << it.second << endl;
    }


    // Structured binding, modern C++.

    for (auto it = mp.begin(); it != mp.end(); ++it) {

        auto& key = it->first;
        auto& value = it->second;

        cout << key << " " << value << endl;
    }


    // ---------------------------------------------------------
    // ACCESS
    // ---------------------------------------------------------

    cout << mp[1] << endl;

    cout << mp[3] << endl;


    // IMPORTANT:
    //
    // If the key does NOT exist:
    //
    // mp[key]
    //
    // creates that key with a default value.
    //
    // For map<int,int>:
    // missing key -> value 0


    // ---------------------------------------------------------
    // FIND
    // ---------------------------------------------------------

    auto it = mp.find(3);

    if (it != mp.end()) {

        cout << it->first << " "
             << it->second << endl;
    }


    // ---------------------------------------------------------
    // COUNT
    // ---------------------------------------------------------

    // Since map has unique keys:
    // count(key) is 0 or 1.

    cout << mp.count(3) << endl;


    // ---------------------------------------------------------
    // ERASE
    // ---------------------------------------------------------

    mp.erase(3);


    // Erase using iterator.

    auto it2 = mp.find(5);

    if (it2 != mp.end()) {

        mp.erase(it2);
    }


    // ---------------------------------------------------------
    // LOWER_BOUND / UPPER_BOUND
    // ---------------------------------------------------------

    // lower_bound(3):
    // first key >= 3

    auto lb = mp.lower_bound(3);


    // upper_bound(3):
    // first key > 3

    auto ub = mp.upper_bound(3);


    // equal_range(3):
    // {lower_bound(3), upper_bound(3)}

    auto range = mp.equal_range(3);


    // ---------------------------------------------------------
    // MODERN MAP FUNCTIONS
    // ---------------------------------------------------------

    // insert_or_assign(): (C++17)
    // If key exists -> update value.
    // If key doesn't exist -> insert.

    mp[10] = 100;  // equivalent to insert_or_assign


    // try_emplace(): (C++17)
    // Inserts only if key doesn't already exist.

    mp.insert({20, 200});  // alternative to try_emplace


    // C++20 contains()

    if (mp.find(10) != mp.end()) {

        cout << "Key exists" << endl;
    }


    // Other common functions.

    cout << mp.size() << endl;

    cout << mp.empty() << endl;

    mp.clear();


    map<int, int> m1 = {{1, 10}};
    map<int, int> m2 = {{2, 20}};

    m1.swap(m2);
}


// =========================================================
// 12. MULTIMAP
// =========================================================

void explainMultiMap() {

    // multimap stores key-value pairs.
    //
    // Difference from map:
    // DUPLICATE KEYS ARE ALLOWED.

    multimap<int, int> mmp;


    mmp.insert({1, 2});
    mmp.insert({1, 3});

    mmp.emplace(4, 5);


    // Traversal.

    for (auto it : mmp) {

        cout << it.first << " "
             << it.second << endl;
    }


    // find() returns one iterator to the key.

    auto it = mmp.find(1);

    if (it != mmp.end()) {

        cout << it->first << " "
             << it->second << endl;
    }


    // count() tells how many pairs have the key.

    cout << mmp.count(1) << endl;


    // lower_bound(1):
    // first element whose key >= 1

    auto lb = mmp.lower_bound(1);


    // upper_bound(1):
    // first element whose key > 1

    auto ub = mmp.upper_bound(1);


    // equal_range(1):
    // gives the complete range of key 1.

    auto range = mmp.equal_range(1);

    for (auto i = range.first; i != range.second; ++i) {

        cout << i->first << " "
             << i->second << endl;
    }


    // erase(value) removes all elements with that key.

    mmp.erase(1);


    // IMPORTANT:
    // multimap does NOT support operator[].
    //
    // mmp[1] -> WRONG


    cout << mmp.size() << endl;

    cout << mmp.empty() << endl;

    mmp.clear();

    multimap<int, int> m1 = {{1, 10}};
    multimap<int, int> m2 = {{2, 20}};

    m1.swap(m2);
}


// =========================================================
// 13. UNORDERED MAP
// =========================================================

void explainUnorderedMap() {

    // unordered_map stores:
    //
    // key -> value
    //
    // Keys are UNIQUE.
    // Keys are NOT sorted.
    // Uses hashing.
    //
    // Average search/insert/erase = O(1)
    // Worst case can be O(n)

    unordered_map<int, int> ump;


    // operator[]

    ump[1] = 2;


    // emplace()

    ump.emplace(3, 4);


    // insert()

    ump.insert({5, 6});


    // ---------------------------------------------------------
    // ITERATION
    // ---------------------------------------------------------

    // Order is NOT guaranteed.

    for (auto it : ump) {

        cout << it.first << " "
             << it.second << endl;
    }


    // Traditional iteration.

    for (auto it : ump) {

        cout << it.first << " " << it.second << endl;
    }


    // ---------------------------------------------------------
    // ACCESS
    // ---------------------------------------------------------

    cout << ump[1] << endl;

    cout << ump[3] << endl;


    // ---------------------------------------------------------
    // FIND
    // ---------------------------------------------------------

    auto it = ump.find(3);

    if (it != ump.end()) {

        cout << it->first << " "
             << it->second << endl;
    }


    // count()

    cout << ump.count(3) << endl;


    // C++20 contains()

    if (ump.find(3) != ump.end()) {

        cout << "Key exists" << endl;
    }


    // erase()

    ump.erase(3);


    // ---------------------------------------------------------
    // MODERN MAP FUNCTIONS
    // ---------------------------------------------------------

    ump[10] = 100;

    ump.emplace(20, 200);


    // ---------------------------------------------------------
    // HASH FUNCTIONS
    // ---------------------------------------------------------

    cout << ump.bucket_count() << endl;

    cout << ump.load_factor() << endl;

    cout << ump.max_load_factor() << endl;


    // reserve() reserves enough buckets for elements.

    ump.reserve(100);


    // rehash() requests a number of buckets.

    ump.rehash(100);


    cout << ump.max_size() << endl;

    ump.clear();
}


// =========================================================
// 14. ITERATORS
// =========================================================

void explainIterators() {

    vector<int> v = {10, 20, 30, 40, 50};


    // begin() -> iterator to first element.

    auto it = v.begin();


    // *it -> value at iterator.

    cout << *it << endl;


    // next position.

    ++it;

    cout << *it << endl;


    // end() -> one position after last element.

    auto endIt = v.end();


    // rbegin() -> last element.

    auto rit = v.rbegin();

    cout << *rit << endl;


    // rend() -> before first element.


    // ---------------------------------------------------------
    // CONST ITERATORS
    // ---------------------------------------------------------

    // cbegin() -> const iterator to beginning.

    auto cit = v.cbegin();

    cout << *cit << endl;


    // cend() -> const iterator to end.


    // crbegin() -> const reverse iterator.

    auto crit = v.crbegin();

    cout << *crit << endl;


    // crend() -> const reverse end.


    // ---------------------------------------------------------
    // advance()
    // ---------------------------------------------------------

    auto it1 = v.begin();

    // Move iterator forward by 3 positions.

    advance(it1, 3);

    cout << *it1 << endl;


    // ---------------------------------------------------------
    // distance()
    // ---------------------------------------------------------

    // Number of iterator steps between two iterators.

    auto d = distance(v.begin(), v.end());

    cout << d << endl;


    // ---------------------------------------------------------
    // next()
    // ---------------------------------------------------------

    // next(iterator, n) returns a new iterator moved forward n.
    // Original iterator is not changed.

    auto it2 = next(v.begin(), 3);

    cout << *it2 << endl;


    // ---------------------------------------------------------
    // prev()
    // ---------------------------------------------------------

    auto it3 = prev(v.end(), 2);

    cout << *it3 << endl;
}


// =========================================================
// 15. STL ALGORITHMS
// =========================================================

void explainAlgorithms() {

    vector<int> v = {5, 2, 9, 1, 7};


    // ---------------------------------------------------------
    // SORT
    // ---------------------------------------------------------

    // Ascending order.

    sort(v.begin(), v.end());


    // Descending order.

    sort(v.begin(), v.end(), greater<int>());


    // Sort only part of the vector.
    // [first, last) -> last is excluded.

    sort(v.begin() + 1, v.begin() + 4);


    // ---------------------------------------------------------
    // FIND
    // ---------------------------------------------------------

    auto it = find(v.begin(), v.end(), 5);

    if (it != v.end()) {

        cout << "Found" << endl;
    }


    // ---------------------------------------------------------
    // FIND_IF
    // ---------------------------------------------------------

    auto evenIt = find_if(
        v.begin(),
        v.end(),
        [](int x) {
            return x % 2 == 0;
        }
    );


    // ---------------------------------------------------------
    // COUNT
    // ---------------------------------------------------------

    int cnt = count(
        v.begin(),
        v.end(),
        5
    );

    cout << cnt << endl;


    // ---------------------------------------------------------
    // COUNT_IF
    // ---------------------------------------------------------

    int evenCount = count_if(
        v.begin(),
        v.end(),
        [](int x) {
            return x % 2 == 0;
        }
    );

    cout << evenCount << endl;


    // ---------------------------------------------------------
    // MIN / MAX ELEMENT
    // ---------------------------------------------------------

    int minimum = *min_element(v.begin(), v.end());

    int maximum = *max_element(v.begin(), v.end());

    cout << minimum << " " << maximum << endl;


    // ---------------------------------------------------------
    // BINARY SEARCH
    // ---------------------------------------------------------

    // The range MUST be sorted.

    sort(v.begin(), v.end());

    bool found = binary_search(
        v.begin(),
        v.end(),
        5
    );

    cout << found << endl;


    // ---------------------------------------------------------
    // LOWER_BOUND
    // ---------------------------------------------------------

    // First element >= x.

    auto lb = lower_bound(
        v.begin(),
        v.end(),
        5
    );


    // ---------------------------------------------------------
    // UPPER_BOUND
    // ---------------------------------------------------------

    // First element > x.

    auto ub = upper_bound(
        v.begin(),
        v.end(),
        5
    );


    // ---------------------------------------------------------
    // REVERSE
    // ---------------------------------------------------------

    reverse(v.begin(), v.end());


    // ---------------------------------------------------------
    // FILL
    // ---------------------------------------------------------

    fill(v.begin(), v.end(), 10);


    // ---------------------------------------------------------
    // ROTATE
    // ---------------------------------------------------------

    vector<int> rotateVector = {1, 2, 3, 4, 5};

    // After rotate:
    // 3 4 5 1 2

    rotate(
        rotateVector.begin(),
        rotateVector.begin() + 2,
        rotateVector.end()
    );


    // ---------------------------------------------------------
    // UNIQUE
    // ---------------------------------------------------------

    vector<int> duplicates = {
        1, 1, 2, 2, 3, 3
    };

    // unique() moves consecutive duplicates to the end
    // and returns the new logical end.

    auto newEnd = unique(
        duplicates.begin(),
        duplicates.end()
    );

    // To actually reduce the vector size:

    duplicates.erase(
        newEnd,
        duplicates.end()
    );


    // ---------------------------------------------------------
    // REMOVE
    // ---------------------------------------------------------

    vector<int> removeVector = {
        1, 2, 3, 2, 4, 2
    };

    // remove() moves elements that should remain forward.
    // It does not actually reduce vector size.
    // erase() is used afterwards.

    removeVector.erase(
        remove(
            removeVector.begin(),
            removeVector.end(),
            2
        ),
        removeVector.end()
    );


    // ---------------------------------------------------------
    // REMOVE_IF
    // ---------------------------------------------------------

    removeVector.erase(
        remove_if(
            removeVector.begin(),
            removeVector.end(),
            [](int x) {
                return x % 2 == 0;
            }
        ),
        removeVector.end()
    );


    // ---------------------------------------------------------
    // ALL_OF
    // ---------------------------------------------------------

    bool allPositive = all_of(
        v.begin(),
        v.end(),
        [](int x) {
            return x > 0;
        }
    );


    // ---------------------------------------------------------
    // ANY_OF
    // ---------------------------------------------------------

    bool hasEven = any_of(
        v.begin(),
        v.end(),
        [](int x) {
            return x % 2 == 0;
        }
    );


    // ---------------------------------------------------------
    // NONE_OF
    // ---------------------------------------------------------

    bool noNegative = none_of(
        v.begin(),
        v.end(),
        [](int x) {
            return x < 0;
        }
    );


    // ---------------------------------------------------------
    // FOR_EACH
    // ---------------------------------------------------------

    for_each(
        v.begin(),
        v.end(),
        [](int x) {
            cout << x << " ";
        }
    );

    cout << endl;


    // ---------------------------------------------------------
    // TRANSFORM
    // ---------------------------------------------------------

    vector<int> result(v.size());

    transform(
        v.begin(),
        v.end(),
        result.begin(),
        [](int x) {
            return x * 2;
        }
    );


    // ---------------------------------------------------------
    // PARTITION
    // ---------------------------------------------------------

    vector<int> p = {1, 4, 2, 7, 6, 3};

    // Moves elements satisfying the condition before
    // elements that don't satisfy it.

    partition(
        p.begin(),
        p.end(),
        [](int x) {
            return x % 2 == 0;
        }
    );
}


// =========================================================
// 16. NUMERIC ALGORITHMS
// =========================================================

void explainNumericAlgorithms() {

    vector<int> v = {1, 2, 3, 4, 5};


    // accumulate() calculates sum/reduction.

    int sum = accumulate(
        v.begin(),
        v.end(),
        0
    );

    cout << sum << endl;


    // accumulate() can also use a custom operation.

    int product = accumulate(
        v.begin(),
        v.end(),
        1,
        [](int a, int b) {
            return a * b;
        }
    );

    cout << product << endl;


    // iota() fills with consecutive values.

    vector<int> numbers(5);

    iota(
        numbers.begin(),
        numbers.end(),
        1
    );

    // numbers = {1, 2, 3, 4, 5}
}


// =========================================================
// 17. PERMUTATIONS
// =========================================================

void explainPermutation() {

    string s = "abc";


    // next_permutation() changes the sequence to the
    // next lexicographically greater permutation.

    do {

        cout << s << endl;

    } while (
        next_permutation(
            s.begin(),
            s.end()
        )
    );


    // prev_permutation() works in the opposite direction.

    string t = "cba";

    do {

        cout << t << endl;

    } while (
        prev_permutation(
            t.begin(),
            t.end()
        )
    );


    // IMPORTANT:
    // If you want ALL permutations, first sort the sequence.

    vector<int> v = {3, 1, 2};

    sort(v.begin(), v.end());

    do {

        for (auto x : v) {
            cout << x << " ";
        }

        cout << endl;

    } while (
        next_permutation(
            v.begin(),
            v.end()
        )
    );
}


// =========================================================
// 18. CUSTOM COMPARATOR / LAMBDA FUNCTIONS
// =========================================================

void explainComparator() {

    vector<int> v = {5, 2, 9, 1, 7};


    // A lambda function is an anonymous function.

    auto comp = [](int x, int y) {

        // return true means:
        // x should come before y.

        return x < y;
    };


    sort(
        v.begin(),
        v.end(),
        comp
    );


    // ---------------------------------------------------------
    // SORT PAIRS
    // ---------------------------------------------------------

    vector<pair<int, int>> vp = {
        {1, 5},
        {2, 3},
        {4, 3},
        {5, 1}
    };


    // Sort by SECOND value.
    // If second values are equal, sort by FIRST value.

    auto compare = [](
        const pair<int, int>& a,
        const pair<int, int>& b
    ) {

        if (a.second != b.second) {

            return a.second < b.second;
        }

        return a.first < b.first;
    };


    sort(
        vp.begin(),
        vp.end(),
        compare
    );


    // ---------------------------------------------------------
    // DESCENDING SORT
    // ---------------------------------------------------------

    sort(
        v.begin(),
        v.end(),
        greater<int>()
    );


    // ---------------------------------------------------------
    // LAMBDA CAPTURE
    // ---------------------------------------------------------

    int k = 5;


    // [k] captures k by value.

    auto greaterThanK = [k](int x) {

        return x > k;
    };


    // [&] captures required outside variables by reference.

    auto greaterThanKReference = [&](int x) {

        return x > k;
    };
}


// =========================================================
// 19. BUILT-IN BIT FUNCTIONS
// =========================================================

void explainBitFunctions() {

    int num = 5;

    // Binary representation:
    //
    // 5 = 101
    //
    // Number of set bits = 2

    int cnt = __builtin_popcount(num);

    cout << cnt << endl;


    // popcountll() is used for long long values.

    long long num1 = 15683465709LL;

    int cnt1 = __builtin_popcountll(num1);

    cout << cnt1 << endl;


    // clz() = count leading zeroes.
    // Use only with non-zero values.

    unsigned int x = 8;

    cout << __builtin_clz(x) << endl;


    // ctz() = count trailing zeroes.
    // Use only with non-zero values.

    cout << __builtin_ctz(x) << endl;


    // parity() returns:
    // 1 -> odd number of set bits
    // 0 -> even number of set bits.

    cout << __builtin_parity(x) << endl;
}


// =========================================================
// 20. STRING + STL ALGORITHMS
// =========================================================

void explainStringSTL() {

    string s = "hello";


    // Strings provide begin() and end(), so many STL
    // algorithms can be directly applied.

    reverse(
        s.begin(),
        s.end()
    );


    cout << s << endl;


    // sort string characters.

    sort(
        s.begin(),
        s.end()
    );


    // find a character.

    auto it = find(
        s.begin(),
        s.end(),
        'e'
    );


    if (it != s.end()) {

        cout << "Character found" << endl;
    }


    // count character occurrences.

    int cnt = count(
        s.begin(),
        s.end(),
        'l'
    );

    cout << cnt << endl;
}


// =========================================================
// 21. IMPORTANT STL COMPLEXITY REFERENCE
// =========================================================

void explainComplexity() {

    /*

    VECTOR
    ---------------------------------------------------------
    Access              O(1)
    push_back           Amortized O(1)
    pop_back            O(1)
    Search              O(n)
    Insert middle       O(n)
    Erase middle        O(n)


    DEQUE
    ---------------------------------------------------------
    Access              O(1)
    push_front          O(1)
    push_back           O(1)
    pop_front           O(1)
    pop_back            O(1)
    Search              O(n)


    LIST
    ---------------------------------------------------------
    Front/back          O(1)
    Insert with iterator O(1)
    Erase with iterator  O(1)
    Random access        O(n)
    Search               O(n)


    SET / MAP
    ---------------------------------------------------------
    Insert               O(log n)
    Find                 O(log n)
    Erase                O(log n)
    lower_bound          O(log n)
    upper_bound          O(log n)


    UNORDERED_SET / MAP
    ---------------------------------------------------------
    Average insert       O(1)
    Average find         O(1)
    Average erase        O(1)
    Worst case           O(n)


    PRIORITY QUEUE
    ---------------------------------------------------------
    top                  O(1)
    push                 O(log n)
    pop                  O(log n)


    SORT
    ---------------------------------------------------------
    sort()               O(n log n)


    */
}


// =========================================================
// 22. QUICK STL DECISION GUIDE
// =========================================================

void explainWhichContainerToUse() {

    /*

    Need dynamic array?
        -> vector


    Need insertion/deletion at both ends?
        -> deque


    Need efficient insertion/deletion with an iterator?
        -> list


    Need LIFO?
        -> stack


    Need FIFO?
        -> queue


    Need largest/smallest element repeatedly?
        -> priority_queue


    Need unique + sorted values?
        -> set


    Need duplicate + sorted values?
        -> multiset


    Need key -> value with unique sorted keys?
        -> map


    Need duplicate keys?
        -> multimap


    Need unique values with average O(1) lookup?
        -> unordered_set


    Need key -> value with average O(1) lookup?
        -> unordered_map

    */
}


// =========================================================
// MAIN
// =========================================================

int main() {


    // explainPair();

    // explainVector();

    // explainList();

    // explainDeque();

    // explainStack();

    // explainQueue();

    // explainPriorityQueue();

    // explainSet();

    // explainMultiSet();

    // explainUnorderedSet();

    // explainMap();

    // explainMultiMap();

    // explainUnorderedMap();

    // explainIterators();

    // explainAlgorithms();

    // explainNumericAlgorithms();

    // explainPermutation();

    // explainComparator();

    // explainBitFunctions();

    // explainStringSTL();

    // explainComplexity();

    // explainWhichContainerToUse();


    return 0;
}