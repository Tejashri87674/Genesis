#include "DataEncrypt.h"
#include<iostream>
#include<functional>

int main(){
    DataEncrypt Encrypt1("Hello KPITian!");
    DataEncrypt Encrypt2(std::move(Encrypt1));
    Encrypt1.display();
    Encrypt2.display();
    DataEncrypt Encrypt3;
    Encrypt3=std::move(Encrypt2);
   std::cout<< Encrypt2.getData();
   std::cout<<Encrypt3.getData();
   auto encryptionAlgorithm=[](std::string& s){
    for(char &c:s ){
        c=static_cast<char>(c+1);
    }
    
};
auto decryptionAlgorithm=[](std::string& s){
    for(char &c:s ){
        c=static_cast<char>(c-1);
    }
   
};
Encrypt3.compress(encryptionAlgorithm);
std::cout<<"ENcrypt  data after encryption "<<Encrypt3.getData()<<"\n";
Encrypt3.decompress(decryptionAlgorithm);
std::cout<<"Encrpt data after decryption "<<Encrypt3.getData()<<"\n";

return 0;
}