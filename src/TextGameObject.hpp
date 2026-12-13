#pragma once
#include <Geode/Geode.hpp>
#include <Geode/modify/TextGameObject.hpp>
#include "KablammoObject.hpp"

using namespace geode::prelude;

class $modify(MyTextGameObject, TextGameObject) {
	struct Fields {
		KablammoObject* m_kablammoObject;
		bool m_blewUp = false;
	};

	void setupKablammo();
    std::string getSaveString(GJBaseGameLayer* p0);
    void customObjectSetup(std::vector<std::string>& p0, std::vector<void*>& p1);
	void updateTextObject(std::string p0, bool p1);
};