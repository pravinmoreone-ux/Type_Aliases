//
// Created by PravinMore on 27/12/2025.
//


#include <utility>
#include <iostream>

struct Player {
    std::string Name;
};

struct Guild {
    std::string Name;
};

void LogDetails(std::pair<
  const Player&, const Guild&>& Member) {
    std::cout << "Player: " << Member.first.Name
              << ", Guild: " << Member.second.Name;
}

int main() {
    Player Anna{"Anna"};
    Guild Fellowship{"The Fellowship"};

    std::pair<const Player&, const Guild&> Member{
        Anna, Fellowship
    };

    LogDetails(Member);
}