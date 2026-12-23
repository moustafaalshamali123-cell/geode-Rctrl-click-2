#include <Geode/Geode.hpp>
#include <Geode/utils/Keyboard.hpp>

using namespace geode::prelude;

$execute {
    // Turn Right Ctrl into Space before the game sees it.
    // Press, hold and release all pass through, so holding works too.
    // (KEY_RightContol is misspelled in cocos2d itself.)
    KeyboardInputEvent(KEY_RightContol).listen([](KeyboardInputData& data) {
        data.key = KEY_Space;
        return false; // false = let the event continue
    }).leak();
}
