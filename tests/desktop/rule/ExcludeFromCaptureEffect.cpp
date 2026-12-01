#include <desktop/rule/layerRule/LayerRuleEffectContainer.hpp>
#include <desktop/rule/windowRule/WindowRuleEffectContainer.hpp>

#include <gtest/gtest.h>

using namespace Desktop::Rule;

TEST(ExcludeFromCaptureEffect, windowEffectNameMapsToEnum) {
    EXPECT_EQ(windowEffects()->get("exclude_from_capture"), WINDOW_RULE_EFFECT_EXCLUDE_FROM_CAPTURE);
    EXPECT_EQ(windowEffects()->get(WINDOW_RULE_EFFECT_EXCLUDE_FROM_CAPTURE), "exclude_from_capture");
    EXPECT_EQ(windowEffects()->get("no_screen_share"), WINDOW_RULE_EFFECT_NO_SCREEN_SHARE);
}

TEST(ExcludeFromCaptureEffect, layerEffectNameMapsToEnum) {
    EXPECT_EQ(layerEffects()->get("exclude_from_capture"), LAYER_RULE_EFFECT_EXCLUDE_FROM_CAPTURE);
    EXPECT_EQ(layerEffects()->get(LAYER_RULE_EFFECT_EXCLUDE_FROM_CAPTURE), "exclude_from_capture");
    EXPECT_EQ(layerEffects()->get("no_screen_share"), LAYER_RULE_EFFECT_NO_SCREEN_SHARE);
}
