#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELineRule_LayeredAnimationStartFromType : uint8
    {
        DialogueLineStart,
        LipsyncPause,
        LipsyncMe,
        LipsyncYou,
        LipsyncQuickly,
        LipsyncAffirmative,
        LipsyncNegative,
        LipsyncHere,
        LipsyncThere,
        LipsyncSuperlative,
        LipsyncGreet,
        LipsyncLaugh,
        LipsyncThink,
        ToneChanges,
        ToneLowToHigh,
        ToneHighToLow,
    };
}
