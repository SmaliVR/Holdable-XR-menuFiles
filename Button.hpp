#pragma once
#include <string>
#include <functional>



// if you use please credit AA modding or CVG

struct Button {
    std::string label;
    bool isToggle;
    bool isEnabled;

    std::function<void()> EnableMethod;
    std::function<void()> DisableMethod;

    Button(const std::string& name, bool toggle,
           const std::function<void()>& onEnable,
           const std::function<void()>& onDisable)
            : label(name), isToggle(toggle), isEnabled(false),
              EnableMethod(onEnable), DisableMethod(onDisable) {}

    void Press() {
        if (isToggle) {
            isEnabled = !isEnabled;
            if (isEnabled && EnableMethod) {
                EnableMethod();
            } else if (!isEnabled && DisableMethod) {
                DisableMethod();
            }
        } else {
            if (EnableMethod) EnableMethod();
        }
    }
};



