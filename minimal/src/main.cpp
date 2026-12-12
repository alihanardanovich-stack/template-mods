#include <Geode/Geode.hpp>

using namespace geode::prelude;
#include <Geode/Geode.hpp>
#include <Geode/modify/PlayerObject.hpp>

using namespace geode::prelude;

class $modify(MyCubePlayer, PlayerObject) {
    void update(float dt) {
        PlayerObject::update(dt);

        bool isCube = !m_isShip && !m_isBall && !m_isBird && !m_isDart &&
                      !m_isRobot && !m_isSpider && !m_isSwing;

        if (isCube) {
            float baseAngle = 0.0f;
            if (m_isSideways) {
                baseAngle = m_isUpsideDown ? -90.0f : 90.0f;
            }

            this->setRotation(baseAngle);

            if (m_iconSprite) {
                m_iconSprite->setFlipY(m_isUpsideDown);
            }
        }
    }
};
