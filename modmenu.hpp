#pragma once
#include "catergory.hpp"
#include "Button.hpp"

namespace ModMenu {
    class Menu {
    public:
        static void Init();
        static void Update();
        static void Render();
        static void Toggle();

        static void addmodhereEnable();
        static void addmodhereDisable();
        static void addyourmodshereupdate();

        static void HandleMods();


        static inline void* menuRoot = nullptr;
        static inline bool cooldown = false;
        static inline int maxPages = 5;
        static inline float cooldownTime = 0.5f;
        static inline float rainbowCooldown = 0.1f;
        static inline int rainbowIndex = 0;

        static bool isVisible;
        static bool isBigPlayerActive;
    };
}

// thanks to cvg/smaliman if you use credit