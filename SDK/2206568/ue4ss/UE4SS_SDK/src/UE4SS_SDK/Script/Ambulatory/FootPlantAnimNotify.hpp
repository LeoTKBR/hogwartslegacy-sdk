#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EFootPlantEnum.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UFootPlantAnimNotify : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        FName NotifyName{}; // 0x38
        FName ImpactTypeName{}; // 0x40
        EFootPlantEnum FootPlant{}; // 0x48
        bool bRegenerateOnCreatePhaseCurve{}; // 0x49
        bool bIgnoreFootPlant{}; // 0x4A
        uint8 padding_1[0x1]{}; // 0x4B
        float NotifyTime{}; // 0x4C
        float TimeID{}; // 0x50
        float AudioMaxDistanceToListener{}; // 0x54
        uint8 padding_2[0x8]{}; // 0x58

        // Functions.
    };


}
