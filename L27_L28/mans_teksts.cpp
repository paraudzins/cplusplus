#include "mans_teksts.h"

int skaititAtstarpes(const std::string& teksts) {
    int skaits = 0;
    for (char c : teksts) {
        if (c == ' ') {
            ++skaits;
        }
    }
    return skaits;
}

std::string apgriezt(const std::string& teksts) {
    std::string rezultats;
    rezultats.reserve(teksts.size());

    for (std::size_t i = teksts.size(); i > 0; --i) {
        rezultats.push_back(teksts[i - 1]);
    }

    return rezultats;
}

bool irPalindroms(const std::string& vards) {
    return vards == apgriezt(vards);
}
