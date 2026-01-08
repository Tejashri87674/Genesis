#include<iostream>
#include<algorithm>
#include<vector>
void display(std::vector<int>temp){
    for(auto it=temp.begin();it!=temp.end();++it){
        std::cout<<*it<<" ";
    }
    std::cout<<std::endl;
}
int main(){
    std::vector<int>src={1,2,3,4,5,6,7,8,9,10};
    std::vector<int>dest,destn,destif;

    //copy all elemets
    dest.resize(src.size());
    std::copy(src.begin(),src.end(),dest.begin());
    display(dest);

    //copy fist 4 elemts
    destn.resize(4);
    std::copy_n(src.begin(),4,destn.begin());
    display(destn);

    //copy onley even
    destif.resize(src.size());
    std::copy_if(src.begin(),src.end(),destif.begin(),[](int x){return x%2==0;});
    display(destif);

    auto location=find(src.begin(),src.end(),7);
    if(location!=src.end()){
        std::cout<<*location<<std::endl;
    }
    else{
        std::cout<<"element not found"<<std::endl;
    }
auto oddlocation=std::find_if(src.begin(),src.end(),[](int x){return x%2!=0;});
if(oddlocation!=src.end()){
    std::cout<<*oddlocation<<std::endl;
}
return 0;
}