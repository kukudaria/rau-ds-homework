
#include <algorithm>
#include <vector>
#include <list>


template<typename T, typename Hash = std::hash<T>>
class HashSet {
public:
    explicit HashSet(int capacity = 101) : _table(capacity) {}

    void insert(const T& val) {
        if (contains(val)) return;
        int val_index = getBucketIndex(val);
        _table[val_index].push_front(val);
    }

    bool contains(const T& val) const {
        int val_index = getBucketIndex(val);
        for (const auto& i : _table[val_index]) {
            if (val == i) return true;
        }
        return false;
    }

    void remove(const T& val) {
        int val_index = getBucketIndex(val);
        auto& bucket = _table[val_index];
        auto it = bucket.begin();
        for (; it != bucket.end(); it++) {
            if (*it == val) {
                bucket.erase(it);
                return;
            }
        }
    }

private:
    // Тип для хранения элементов (ключей) в цепочке
    using Element = T;
    
    // Тип для цепочки (связанный список элементов)
    using Bucket = std::list<Element>;
    
    // Вектор корзин
    std::vector<Bucket> _table;
    Hash _hasher;

    int getBucketIndex(const T& val) const {
        return _hasher(val) % _table.capacity();
    }
};