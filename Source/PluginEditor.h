#pragma once
#include "PluginProcessor.h"

class WorshipKeysEditor : public juce::AudioProcessorEditor
{
public:
    explicit WorshipKeysEditor(WorshipKeysProcessor&);
    void paint(juce::Graphics&) override;
private:
    juce::Image design;
};
