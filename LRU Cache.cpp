#include <iostream>
#include <list>
#include <unordered_map>
using namespace std;

struct LRUCache {
    int cap;
    list<int> dll;
    unordered_map<int, pair<int, list<int>::iterator>> mp;

    LRUCache(int c) { cap = c; }

    int get(int key) {
        if (mp.find(key) == mp.end()) return -1;
        auto it = mp[key].second;
        dll.erase(it);
        dll.push_front(key);
        mp[key].second = dll.begin();
        return mp[key].first;
    }

    void put(int key, int value) {
        if (mp.find(key) != mp.end()) {
            dll.erase(mp[key].second);
        } else if ((int)dll.size() == cap) {
            int lastKey = dll.back();
            dll.pop_back();
            mp.erase(lastKey);
        }
        dll.push_front(key);
        mp[key] = {value, dll.begin()};
    }
};

int main() {
    int capacity;
    cin >> capacity;

    LRUCache cache(capacity);

    int q;
    cin >> q;

    while (q--) {
        int type;
        cin >> type;
        if (type == 1) {
            int k, v;
            cin >> k >> v;
            cache.put(k, v);
        } else if (type == 2) {
            int k;
            cin >> k;
            cout << cache.get(k) << "\n";
        }
    }
}
