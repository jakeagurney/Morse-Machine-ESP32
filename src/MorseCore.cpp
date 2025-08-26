#include <Arduino.h>
#include <unordered_map>
using namespace std;

class MorseCore {
    private:
        static const unordered_map<string, char> decodeList;

    public:
        static char decodeChar(string s) {
            if(s.length() > 6) {
                perror("Invalid length String passed to decodeChar()");
                return NULL;
            }
            return decodeList.at(s);
        }
        static string decode(String s) {
            String decodedString = "";
        }
};

// Setting up the const hashmap "decodeList" -> can't do it in the class itself (C++)
const unordered_map<string, char> MorseCore::decodeList = {
    // Letters
    {".-", 'A'},
    {"-...", 'B'},
    {"-.-.", 'C'},
    {"-..", 'D'},
    {".", 'E'},
    {"..-.", 'F'},
    {"--.", 'G'},
    {"....", 'H'},
    {"..", 'I'},
    {".---", 'J'},
    {"-.-",'K'},
    {".-..", 'L'},
    {"--", 'M'},
    {"-.", 'N'},
    {"---", 'O'},
    {".--.", 'P'},
    {"--.-", 'Q'},
    {".-.", 'R'},
    {"...", 'S'},
    {"-", 'T'},
    {"..-", 'U'},
    {"...-", 'V'},
    {".--", 'W'},
    {"-..-", 'X'},
    {"-.--", 'Y'},
    {"--..", 'Z'},

    // Digits
    {"-----", '0'},
    {".----", '1'},
    {"..---", '2'},
    {"...--", '3'},
    {"....-", '4'},
    {".....", '5'},
    {"-....", '6'},
    {"--...", '7'},
    {"---..", '8'},
    {"----.", '9'},

    // Special Characters
    {"..--..", '?'},
    {"-.-.--", '!'},
    {".-.-.-", '.'},
    {"--..--", ','},
    {"-.-.-.", ';'},
    {"---...", ':'},
    {".-.-.", '+'},
    {"-....-", '-'},
    {"-..-.", '/'},
    {"-...-", '='}
};