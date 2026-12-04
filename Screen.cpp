
#include "Screen.h"
void Screen::write(uint8_t v) {
    const char* hex = "0123456789ABCDEF";
    buffer += hex[v >> 4];     
    buffer += hex[v & 0x0F];   
    buffer += ' ';
}
std::string Screen::getOutput() const {
    return buffer;
}

void Screen::clear() {
    buffer = "";
}
