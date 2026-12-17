#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifierProperties.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/ECustomInterpType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifierProperties_Slide : public WSDK::URootMotionModifierProperties
    {
    public:
        // Properties.
        float DesiredSlopeSpeed{}; // 0x30
        TEnumAsByte<ECustomInterpType::Type> SlopeVelocityInterpType{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35
        float SlopeVelocityInterpSpeed{}; // 0x38
        TEnumAsByte<ECustomInterpType::Type> ToFlatGroundInterpType{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D
        float ToFlatGroundInterpSpeed{}; // 0x40
        uint8 padding_3[0x4]{}; // 0x44

        // Functions.
    };


}
