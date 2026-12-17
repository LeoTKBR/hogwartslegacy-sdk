#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>

namespace WSDK
{
    class UForceFeedbackEffect;

    // Super Size: 0x68
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_ForceFeedback : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        UForceFeedbackEffect* ForceFeedbackEffect{}; // 0x68
        float InnerRadius{}; // 0x70
        float OuterRadius{}; // 0x74

        // Functions.
    };


}
