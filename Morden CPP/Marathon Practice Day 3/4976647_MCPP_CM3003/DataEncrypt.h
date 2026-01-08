#ifndef DATAENCRYPT_H
#define DATAENCRYPT_H
#include<iostream>
#include<functional>
class DataEncrypt{
std::string data_;
public:
DataEncrypt();
DataEncrypt(const std::string& data);
DataEncrypt(const DataEncrypt&)=delete;
DataEncrypt& operator=(const DataEncrypt&)=delete;
DataEncrypt(DataEncrypt&&) noexcept;
DataEncrypt& operator=(DataEncrypt&&)noexcept;
void compress(const std::function<void(std::string&)>&encryptionAlgorithm);
void decompress(const std::function<void(std::string&)>&decryptionAlgorithm);
const std::string& getData();
void display();
};

#endif // DATAENCRYPT_H
