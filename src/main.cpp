#include <Geode/Geode.hpp>
#include <Geode/utils/Keyboard.hpp>
#include <Geode/binding/GJBaseGameLayer.hpp>
#include <Geode/binding/PlayLayer.hpp>

using namespace geode::prelude;

$execute {
    // KEY_RightContol is misspelled in cocos2d itself.
    KeyboardInputEvent(KEY_RightContol).listen([](KeyboardInputData& data) {
        auto game = GJBaseGameLayer::get();
        if (!game) return false; // not in a level

        bool down = data.action != KeyboardInputData::Action::Release;
        auto play = PlayLayer::get();
        if (down && play && play->m_isPaused) return false;

        if (data.action != KeyboardInputData::Action::Repeat) {
            game->handleButton(down, 1, true); // 1 = jump, player 1
        }
        return true; // stop the game handling Ctrl too
    }).leak();
}
