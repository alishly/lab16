#ifndef LAB16_VALIDATOR_H
#define LAB16_VALIDATOR_H
#include <string>

class Validator {
public:
    static int getInt(const std::string& prompt, int minVal = 0, int maxVal = 1000000);
    static bool isPositive(int val);
    static char getChoice(const std::string& prompt, const std::string& validOptions);
};
#endif //LAB16_VALIDATOR_H