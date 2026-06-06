#include <bits/stdc++.h>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s1, s2, s3;
    std::getline(std::cin, s1);
    std::getline(std::cin, s2);
    std::getline(std::cin, s3);
    if (s1 == "Vertebrates") {
        if (s2 == "Bird") {
            if (s3 == "Carnivores") {
                std::cout << "Eagle\n";
            } else {
                std::cout << "Pigeons\n";
            }
        } else {
            if (s3 == "Haunted Den") {
                std::cout << "People\n";
            } else {
                std::cout << "Cow\n";
            }
        }
    } else {
        if (s2 == "Insect") {
            if (s3 == "Blood Devouring") {
                std::cout << "Fleas\n";
            } else {
                std::cout << "Caterpillar\n";
            }
        } else {
            if (s3 == "Blood Devouring") {
                std::cout << "Leeches\n";
            } else {
                std::cout << "Worms\n";
            }
        }
    }
    return 0;
}
