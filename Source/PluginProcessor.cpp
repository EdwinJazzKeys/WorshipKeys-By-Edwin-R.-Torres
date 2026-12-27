#include "PluginProcessor.h"
#include "PluginEditor.h"

WorshipKeysProcessor::WorshipKeysProcessor()
    : AudioProcessor(BusesProperties().withOutput("Output", juce::AudioChannelSet::stereo(), true)) {}

bool WorshipKeysProcessor::isBusesLayoutSupported(const BusesLayout& l) const
{
    return l.getMainOutputChannelSet() == juce::AudioChannelSet::stereo();
}

// Phase 1: silent. The four-layer engine arrives in Phase 3.
void WorshipKeysProcessor::processBlock(juce::AudioBuffer<float>& buffer, juce::MidiBuffer&)
{
    buffer.clear();
}

juce::AudioProcessorEditor* WorshipKeysProcessor::createEditor()
{
    return new WorshipKeysEditor(*this);
}

juce::AudioProcessor* JUCE_CALLTYPE createPluginFilter() { return new WorshipKeysProcessor(); }
