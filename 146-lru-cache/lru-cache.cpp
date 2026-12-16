class LRUCache {
    int capacity;

    list<pair<int, int>> dll;
    unordered_map<int, list<pair<int, int>>::iterator> mp;

public:
    LRUCache(int capacity) { this->capacity = capacity; }

    int get(int key) {

        if (mp.find(key) == mp.end()) {
            return -1;
        }

        auto it = mp[key];

        int value = it->second;

        dll.splice(dll.end(), dll, it);

        return value;
    }

    void put(int key, int value) {

        if (mp.find(key) != mp.end()) {

            auto it = mp[key];

            it->second = value;

            dll.splice(dll.end(), dll, it);

            return;
        }
        if (dll.size() == capacity) {

            int lruKey = dll.front().first;

            dll.pop_front();

            mp.erase(lruKey);
        }

        dll.push_back({key, value});

        mp[key] = prev(dll.end());
    }
};
