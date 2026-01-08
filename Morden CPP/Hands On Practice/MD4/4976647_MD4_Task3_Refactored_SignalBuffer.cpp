#include "4976647_MD4_Task3_Refactored_SignalBuffer.h"

void logByRef(const SignalBuffer& b) {
    std::cout << "[Log by Ref] ";
    b.print();
}

void logByRRef(SignalBuffer&& b) {
    std::cout << "[Log by Rvalue Ref] ";
    b.print();
}

void logByPtr(const SignalBuffer* b) {
    if (b) {
        std::cout << "[Log by Ptr] ";
        b->print();
    }
}
