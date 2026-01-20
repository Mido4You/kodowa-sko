#include <iostream>
#include <fstream>
#include <map>
#include <vector>

void graf(std::string nazwaPliku) {
    std::ifstream plik(nazwaPliku);

    if (plik.is_open()) {
        std::map<int, std::vector<int>> graf;
        int klucz, wartosc;
        while (not plik.eof()) {
            plik >> klucz;
            plik >> wartosc;
            graf[klucz].push_back(wartosc);
            graf[wartosc];
        }
    }
}
int main() {
    //algorytm przeszukiwania wszerz
    graf("graf");
}
