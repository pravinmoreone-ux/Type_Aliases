//
// Created by PravinMore on 27/12/2025.
//We can use the type alias in place of the type, in any location where a type would be expected. Compared to the previous example, the following program has simplified our function signature and our variable creation:


#include <iostream>
#include <iostream>

struct Player {
    std::string Name;
};

struct Guild {
    std::string Name;
};

using GuildMember =
    std::pair<Player, Guild>;

void LogDetails(GuildMember& Member) {
    std::cout << "Player: " << Member.first.Name
              << ", Guild: " << Member.second.Name;
}

int main() {
    Player Anna{"Anna"};
    Guild Fellowship{"The Fellowship"};

    GuildMember Member{Anna, Fellowship};

    LogDetails(Member);
}