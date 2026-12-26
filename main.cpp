#include <Geode/Geode.hpp>
#include <Geode/modify/HardStreak.hpp>

using namespace geode::prelude;

class $modify(HardStreak) {
    void updateStroke(float dt) {
        auto size = static_cast<float>(Mod::get()->getSettingValue<double>("trail-size"));
        m_waveSize = 1.f;      // same size for normal and mini
        m_pulseSize = size;    // fixed, so no pulse
        m_isSolid = true;
        this->setColor({255, 255, 255});
        HardStreak::updateStroke(dt);
    }
};
