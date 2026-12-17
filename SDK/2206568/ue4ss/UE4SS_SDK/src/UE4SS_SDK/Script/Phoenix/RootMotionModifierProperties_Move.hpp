#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifierProperties.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMoveDirectionRule.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMoveInterpRule.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMoveMaxSpeedRule.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMoveMinSpeedRule.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifierProperties_Move : public WSDK::URootMotionModifierProperties
    {
    public:
        // Properties.
        TEnumAsByte<EMoveDirectionRule::Type> MoveDirectionRule{}; // 0x30
        TEnumAsByte<EMoveMinSpeedRule::Type> MoveMinSpeedRule{}; // 0x31
        TEnumAsByte<EMoveMaxSpeedRule::Type> MoveMaxSpeedRule{}; // 0x32
        TEnumAsByte<EMoveInterpRule::Type> MoveInterpRule{}; // 0x33
        bool bNegateDirection{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35
        float FixedMinSpeed{}; // 0x38
        float FixedMaxSpeed{}; // 0x3C
        float InterpSpeed{}; // 0x40
        bool bOverrideWalkSpeed{}; // 0x44
        uint8 padding_2[0x3]{}; // 0x45
        float WalkSpeedOverride{}; // 0x48
        bool bEnabled{}; // 0x4C
        uint8 padding_3[0x3]{}; // 0x4D

        // Functions.
    };


}
