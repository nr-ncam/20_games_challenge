#include "pipe.h"

Pipe::Pipe() {
    std::cout << "Default Pipe init. Wrong!" << std::endl;
}

Pipe::Pipe(int _x) {
    std::cout << "Pipe init at " << _x << std::endl;
    start_x = _x;
}
