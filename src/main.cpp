#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>

using namespace geode::prelude;

class $modify(ShipCheckPlayLayer, PlayLayer) {
    void setupHasCompleted() {
        PlayLayer::setupHasCompleted();
        if (!m_levelSettings) return;

        bool uses22 = m_levelSettings->m_fixGravityBug;
        log::info("fixGravityBug = {}", uses22);

        Notification::create(
            uses22 ? "Uses 2.2 ship physics!" : "Uses 2.1 ship physics!",
            uses22 ? NotificationIcon::Success : NotificationIcon::Warning
        )->show();
    }
};
