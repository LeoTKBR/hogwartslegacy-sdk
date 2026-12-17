#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifierProperties.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMultiplierType.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifierProperties_Multiplier : public WSDK::URootMotionModifierProperties
    {
    public:
        // Properties.
        EMultiplierType MultiplyType{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float XAxis_Multiplier{}; // 0x34
        float YAxis_Multiplier{}; // 0x38
        float ZAxis_Multiplier{}; // 0x3C
        float Multiplier{}; // 0x40
        uint8 padding_2[0x4]{}; // 0x44

        // Functions.
    };


}
