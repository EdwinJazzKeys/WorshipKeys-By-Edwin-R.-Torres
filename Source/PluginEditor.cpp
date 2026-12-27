#include "PluginEditor.h"
#include <BinaryData.h>

WorshipKeysEditor::WorshipKeysEditor(WorshipKeysProcessor& p) : AudioProcessorEditor(p)
{
    design = juce::ImageCache::getFromMemory(BinaryData::Worship_keys_png,
                                             BinaryData::Worship_keys_pngSize);
    setResizable(true, true);
    setResizeLimits(836, 471, 1672, 941);
    getConstrainer()->setFixedAspectRatio(1672.0 / 941.0);
    setSize(1254, 706);
}

void WorshipKeysEditor::paint(juce::Graphics& g)
{
    g.fillAll(juce::Colours::black);
    g.setImageResamplingQuality(juce::Graphics::highResamplingQuality);
    g.drawImage(design, getLocalBounds().toFloat());
}
