cmake_minimum_required(VERSION 3.22)
project(WorshipKeys VERSION 0.1.0 LANGUAGES C CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(JUCE GIT_REPOSITORY https://github.com/juce-framework/JUCE.git
                     GIT_TAG 8.0.4 GIT_SHALLOW TRUE)
FetchContent_MakeAvailable(JUCE)

juce_add_plugin(WorshipKeys
    PRODUCT_NAME "WORSHIP KEYS"
    COMPANY_NAME "Edwin R. Torres Digital Instruments"
    PLUGIN_MANUFACTURER_CODE Ertd
    PLUGIN_CODE Wkys
    FORMATS VST3
    IS_SYNTH TRUE
    NEEDS_MIDI_INPUT TRUE
    NEEDS_MIDI_OUTPUT FALSE
    VST3_CATEGORIES Instrument Synth)

juce_add_binary_data(WorshipKeysData SOURCES Resources/Worship_keys.png)
target_sources(WorshipKeys PRIVATE Source/PluginProcessor.cpp Source/PluginEditor.cpp)
target_compile_definitions(WorshipKeys PUBLIC
    JUCE_WEB_BROWSER=0 JUCE_USE_CURL=0 JUCE_VST3_CAN_REPLACE_VST2=0)
target_link_libraries(WorshipKeys
    PRIVATE WorshipKeysData juce::juce_audio_utils
    PUBLIC juce::juce_recommended_config_flags juce::juce_recommended_warning_flags)
