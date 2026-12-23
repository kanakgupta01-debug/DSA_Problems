class RandomizedSet {
    vector<int> values; unordered_map<int,int> pos;
public:
    RandomizedSet() {}
    bool insert(int val) { if(pos.count(val))return false; pos[val]=values.size(); values.push_back(val); return true; }
    bool remove(int val) { if(!pos.count(val))return false; int i=pos[val],last=values.back(); values[i]=last; pos[last]=i; values.pop_back(); pos.erase(val); return true; }
    int getRandom() { return values[rand()%values.size()]; }
};