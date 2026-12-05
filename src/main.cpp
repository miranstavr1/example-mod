#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(MyMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) return false;

        // Находим стандартный логотип Geometry Dash и скрываем его
        if (auto title = this->getChildByID("main-title")) {
            title->setVisible(false);

            // Создаём свой текст золотым шрифтом на том же месте
            auto newTitle = CCLabelBMFont::create("DASH GEOMETRY", "goldFont.fnt");
            newTitle->setID("dash-geometry-title");
            newTitle->setPosition(title->getPosition());
            newTitle->setScale(1.3f);
            this->addChild(newTitle);
        }

        return true;
    }
};
