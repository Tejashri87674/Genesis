#include "4976647_MD4_Task3_Refactored_SignalBuffer.h"
#include <algorithm>

int main() {
    using Status = SignalBuffer::Status;

    // 1. Creating SignalBuffer objects
    SignalBuffer b1;  // default
    SignalBuffer b2(501, "Alpha", -65.0f, 1620000000, Status::VALID);
    SignalBuffer b3{502, "Beta", -85.0f, 1620000100, Status::WEAK};      // uniform
    SignalBuffer b4 = {503, "Gamma", -120.0f, 1620000200, Status::LOST}; // value init
    SignalBuffer b5(504, "Delta", -70.0f, 1620000300, Status::VALID);
    SignalBuffer b6{505, "Epsilon", -95.0f, 1620000400, Status::WEAK};

    // 2. Update signal strength and status
    b1.updateStrength(-75.5f);
    b1.setStatus(Status::VALID);

    // 3. Attempt copy (uncomment to test compile-time error)
    // SignalBuffer copy = b2; // ❌ Deleted copy constructor

    // 4. Move constructor and move assignment
    SignalBuffer movedObj(std::move(b3));  // move constructor
    SignalBuffer assignedObj;
    assignedObj = std::move(b4);           // move assignment

    std::cout << "\n--- After Move Operations ---\n";
    std::cout << "Moved Object:\n"; movedObj.print();
    std::cout << "Assigned Object:\n"; assignedObj.print();
    std::cout << "Moved-from (b3, b4):\n";
    b3.print(); b4.print();

    // 5. Logging
    std::cout << "\n--- Logging Demonstrations ---\n";
    logByRef(b2);
    logByRRef(SignalBuffer(600, "Zeta", -88.0f, 1620000500, Status::VALID));
    logByPtr(&b5);

    // 6. Lambdas
    std::cout << "\n--- Lambda Demonstrations ---\n";
    float threshold = -80.0f;

    auto captureByValue = [threshold](float s){ return s < threshold; };
    auto captureByRef   = [&threshold](float s){ threshold -= 5.0f; return s < threshold; };
    auto captureAllByValue = [=](float s){ return s < threshold; };
    auto captureAllByRef   = [&](float s){ threshold += 2.0f; return s < threshold; };
    auto initCapture = [limit = threshold + 5.0f](float s){ return s < limit; };
    auto mutableLambda = [threshold]() mutable { threshold -= 1.0f; return threshold; };

    std::cout << "Mutable lambda result: " << mutableLambda() << "\n";

    // 7. Filter weak signals (< -90 or LOST)
    SignalBuffer buffers[] = {std::move(b1), std::move(b2), std::move(b5),std::move(b6), std::move(movedObj), std::move(assignedObj)};
    SignalBuffer weakSignals[5];
    int count = 0;

    for (auto& buf : buffers) {
        if (buf.getStrength() < -90.0f || buf.getStatus() == Status::LOST) {
            weakSignals[count++] = std::move(buf); // move into raw array
        }
    }

    // 8. Print filtered results
    std::cout << "\n--- Filtered Weak Signals ---\n";
    for (int i = 0; i < count; ++i) {
        weakSignals[i].print();
    }

    // 9. Document moved-from states
    std::cout << "\n--- After Moves: Source Objects ---\n";
    for (auto& buf : buffers) buf.print();

    return 0;
}
