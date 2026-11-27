#include <iostream>
#include <vector>
#include <unordered_map>

class UniqueList{
private:
    std::vector<int> list;
    std::unordered_map<int, bool> tableH;
public:
    UniqueList(std::vector<int> List, std::unordered_map<int, bool> TableH){
        setList(List);
        setTableH(TableH);
    }

    void setList(std::vector<int> List){if (!List.empty()){list = List;}}
    void setTableH(std::unordered_map<int, bool> TableH){tableH = TableH;}

    std::vector<int> getList(){return list;}
    std::unordered_map<int, bool> getTableH(){return tableH;}

    bool hasValue(int val){
        return tableH.count(val)>0;
    }
    bool add(int val){
        if (!hasValue(val)){
            tableH.insert({val, true});
            list.push_back(val);
            return true;
        }else {
            return false;
        }
    }
    bool remove(int val){
        if (hasValue(val)){
            tableH.erase(val);
            for (int i=0; i<list.size();i++){
                if (list[i]==val){
                    list.erase(list.begin()+i);
                    break;
                }
            }
            return true;
        }else {
            return false;
        }
    }
    void print(){
        for (int val : list){
            std::cout << val << " ";
        }
        std::cout << std::endl;
    }
};


int main(){
    UniqueList L({1,2,3},{{1,true},{2,true},{3,true}});
    std::cout << "Contient 3 ? (1: oui | 2: non) : " << L.hasValue(3) << std::endl;

    std::cout << "Ajoute 4 : " << L.add(4) << std::endl;
    L.print();

    std::cout << "Ajoute 4 encore : " << L.add(4) << std::endl;

    std::cout << "Retire 2 : " << L.remove(2) << std::endl;
    L.print();
    return 0;
}