#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/PhysicalBodyNameWeightPair.hpp>
#include <UE4SS_SDK/Script/Engine/EAlphaBlendOption.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UablPhysicalBodyBlendTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TArray<FPhysicalBodyNameWeightPair> PerBoneBlendWeights{}; // 0x70
        float BlendInTime{}; // 0x80
        EAlphaBlendOption BlendInOption{}; // 0x84
        uint8 padding_1[0x3]{}; // 0x85
        float BlendOutTime{}; // 0x88
        EAlphaBlendOption BlendOutOption{}; // 0x8C
        bool bContinous{}; // 0x8D
        uint8 padding_2[0x2]{}; // 0x8E

        // Functions.
    };


}
