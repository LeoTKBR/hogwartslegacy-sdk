#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInteractOffsetRules.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInteractTurnToFaceRules.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInteractUseTargetAxis.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/ECustomInterpType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModProperties_Interact : public RC::Unreal::UObject
    {
    public:
        // Properties.
        EInteractTurnToFaceRules TurnToFaceRule{}; // 0x28
        EInteractUseTargetAxis UseTargetAxisForFacing{}; // 0x29
        TEnumAsByte<ECustomInterpType::Type> RotateInterpType{}; // 0x2A
        uint8 padding_1[0x1]{}; // 0x2B
        float RotateInterpSpeed{}; // 0x2C
        float RotateInterpTime{}; // 0x30
        EInteractOffsetRules OffsetRule{}; // 0x34
        EInteractUseTargetAxis UseTargetAxisForOffset{}; // 0x35
        uint8 padding_2[0x2]{}; // 0x36
        float MinOffset{}; // 0x38
        float MaxOffset{}; // 0x3C
        TEnumAsByte<ECustomInterpType::Type> OffsetInterpType{}; // 0x40
        uint8 padding_3[0x3]{}; // 0x41
        float OffsetInterpSpeed{}; // 0x44
        float OffsetInterpTime{}; // 0x48
        uint8 padding_4[0x4]{}; // 0x4C

        // Functions.
    };


}
