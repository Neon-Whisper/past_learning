#include <iostream>
#include <vector>
using namespace std;

// 散列表的大小
const int TABLE_SIZE = 11;

// 散列表结构体
struct HashTable {
    vector<int> table;
    HashTable() {
        table.resize(TABLE_SIZE, -1);  // 初始化散列表，用 -1 表示空槽位
    }
};

// 散列函数
int hashFunction(int key) {
    return key % TABLE_SIZE;
}

// 插入关键字到散列表（使用线性探测再散列处理冲突）
void insert(HashTable& hashTable, int key) {
    int index = hashFunction(key);
    int initialIndex = index;
    while (hashTable.table[index] != -1) {
        index = (index + 1) % TABLE_SIZE;
        if (index == initialIndex) {
            cout << "散列表已满，无法插入 " << key << endl;
            return;
        }
    }
    hashTable.table[index] = key;
}

// 在散列表中查找关键字
bool search(HashTable& hashTable, int key) {
    int index = hashFunction(key);
    int initialIndex = index;
    while (hashTable.table[index] != -1) {
        if (hashTable.table[index] == key) {
            return true;
        }
        index = (index + 1) % TABLE_SIZE;
        if (index == initialIndex) {
            break;
        }
    }
    return false;
}

// 输出散列表的内容
void displayHashTable(HashTable& hashTable) {
    cout << "散列表内容: ";
    for (int i = 0; i < TABLE_SIZE; ++i) {
        if (hashTable.table[i] != -1) {
            cout << hashTable.table[i] << " ";
        }
        else {
            cout << "- ";
        }
    }
    cout << endl;
}

int main() {
    HashTable hashTable;
    int keys[] = { 47, 7, 29, 11, 16, 92, 22, 8, 3 };
    int numKeys = sizeof(keys) / sizeof(keys[0]);

    // 插入关键字到散列表
    for (int i = 0; i < numKeys; ++i) {
        insert(hashTable, keys[i]);
    }

    displayHashTable(hashTable);

    // 进行查找测试
    int searchKeys[] = { 47, 22, 100 };  // 分别查找存在的、存在的、不存在的关键字示例
    int numSearchKeys = sizeof(searchKeys) / sizeof(searchKeys[0]);
    for (int i = 0; i < numSearchKeys; ++i) {
        bool found = search(hashTable, searchKeys[i]);
        if (found) {
            cout << searchKeys[i] << " 在散列表中被找到" << endl;
        }
        else {
            cout << searchKeys[i] << " 不在散列表中" << endl;
        }
    }

    return 0;
}