#include "DataEncrypt.h"
#include<iostream>
#include<functional>

DataEncrypt:: DataEncrypt():data_(""){}
DataEncrypt:: DataEncrypt(const std::string& data):
data_(std::move(data)){}
//DataEncrypt(const DataEncrypt&)=delete;
//DataEncrypt& operator=(const DataEncrypt&)=delete;
DataEncrypt:: DataEncrypt(DataEncrypt&& other) noexcept{
 data_=other.data_;
}
 DataEncrypt& DataEncrypt:: operator=(DataEncrypt&& other)noexcept{
    if(this!=&other){
       data_=other.data_;
    }
    return *this;
}

const std::string& DataEncrypt::getData(){
    return data_;
}
void DataEncrypt::display(){
    std::cout<<"data: "<<data_<<std::endl;
}


void DataEncrypt::compress(const std::function<void(std::string&)> &encryptionAlgorithm){
   if(encryptionAlgorithm)
    encryptionAlgorithm(data_);
}
void DataEncrypt::decompress(const std::function<void(std::string&)> &decryptionAlgorithm){
    if(decryptionAlgorithm)   
     decryptionAlgorithm(data_);
}