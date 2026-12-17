#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/EFadeType.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>
#include <UE4SS_SDK/Script/TimeRig/ETimeRigFadeEventType.hpp>

namespace WSDK
{
    class UBoolProvider;
    class UFadeProvider;
    class UFloatProvider;

    // Super Size: 0x88
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_ScreenFade : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        UFadeProvider* Fader{}; // 0x88
        EFadeType Type{}; // 0x90
        uint8 padding_1[0x7]{}; // 0x91
        UFloatProvider* ManualFadeValue{}; // 0x98
        UBoolProvider* KeepStateOnCompletion{}; // 0xA0
        UBoolProvider* KeepFadeAfterSceneRigCompletion{}; // 0xA8
        ETimeRigFadeEventType FadeEventType{}; // 0xB0
        uint8 padding_2[0x7]{}; // 0xB1
        UBoolProvider* EnableFading{}; // 0xB8

        // Functions.
    };


}
