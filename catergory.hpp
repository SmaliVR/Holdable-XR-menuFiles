#pragma once
#include "Button.hpp"
#include <string>
#include <vector>


// made by cvg/ AA modding credit me if you use

struct Category {
    std::string name;
    std::vector<Button> buttons;
    int maxButtonsPerPage;
    int currentPage;

    Category(const std::string& categoryName, int maxPerPage = 6)
            : name(categoryName), maxButtonsPerPage(maxPerPage), currentPage(0) {}

    void AddButton(const Button& button) {
        buttons.push_back(button);
    }

    int GetTotalPages() const {
        return (buttons.size() + maxButtonsPerPage - 1) / maxButtonsPerPage;
    }

    std::vector<Button> GetButtonsForCurrentPage() const {
        std::vector<Button> pageButtons;
        int start = currentPage * maxButtonsPerPage;
        int end = std::min(start + maxButtonsPerPage, static_cast<int>(buttons.size()));

        for (int i = start; i < end; ++i) {
            pageButtons.push_back(buttons[i]);
        }

        return pageButtons;
    }

    void NextPage() {
        if (currentPage + 1 < GetTotalPages()) {
            currentPage++;
        }
    }

    void PreviousPage() {
        if (currentPage > 0) {
            currentPage--;
        }
    }
};
