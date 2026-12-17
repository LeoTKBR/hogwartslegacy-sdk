#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTaskCondition.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/EInteractionProject.hpp>

namespace WSDK
{
    class UInteractionArchitectAsset;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblTaskCondition_InteractionArchitectChild : public WSDK::UAblTaskCondition
    {
    public:
        // Properties.
        UInteractionArchitectAsset* Parent{}; // 0x28
        bool bIncludeSelf{}; // 0x30
        EInteractionProject Project{}; // 0x31
        uint8 padding_1[0x6]{}; // 0x32

        // Functions.
    };


}
