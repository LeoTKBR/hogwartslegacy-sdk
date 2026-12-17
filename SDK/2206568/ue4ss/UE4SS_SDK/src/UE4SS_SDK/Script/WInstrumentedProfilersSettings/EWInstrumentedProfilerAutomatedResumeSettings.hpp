#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWInstrumentedProfilerAutomatedResumeSettings : int32
    {
        Never,
        FirstFrame,
        Start,
        StartProgram,
        LoadingPhasePostConfigInit,
        LoadingPhasePreDefault,
        LoadingPhaseDefault,
        LoadingPhasePostDefault,
        LoadingPhasePreLoadingScreen,
        LoadingPhasePostEngineInit,
    };
}
