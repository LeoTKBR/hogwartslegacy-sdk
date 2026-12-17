#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifierProperties.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERootMotionModTurnAssistUseDirection.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/ECustomInterpType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifierProperties_FacingAssist : public WSDK::URootMotionModifierProperties
    {
    public:
        // Properties.
        TEnumAsByte<ERootMotionModTurnAssistUseDirection::Type> UseDirection{}; // 0x30
        bool bFaceNegativeDirectionIfCloser{}; // 0x31
        bool bIgnoreTargetTracker{}; // 0x32
        bool bAllowDesiredDirectionUpdates{}; // 0x33
        bool bRotateRootTranslationIntoDesiredDirection{}; // 0x34
        TEnumAsByte<ECustomInterpType::Type> InterpType{}; // 0x35
        uint8 padding_1[0x2]{}; // 0x36
        float InterpSpeed{}; // 0x38
        float InterpTime{}; // 0x3C
        bool bDebug{}; // 0x40
        uint8 padding_2[0x7]{}; // 0x41

        // Functions.
    };


}
