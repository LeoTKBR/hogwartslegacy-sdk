#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UBinkMediaPlayer;
    class UDataTable;
    class UFloatProvider;
    class UMediaSource;
    class UObject;

    // Super Size: 0x88
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_PlayBinkMedia : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        UMediaSource* MediaSource{}; // 0x88
        UDataTable* SubtitlesDataTable{}; // 0x90
        bool bOverridesSceneRig{}; // 0x98
        uint8 padding_1[0x3]{}; // 0x99
        float EffectVolumeFactor{}; // 0x9C
        float VoiceVolumeFactor{}; // 0xA0
        float FudgeFactor{}; // 0xA4
        bool bDelayedOpen{}; // 0xA8
        uint8 padding_2[0x7]{}; // 0xA9
        UClass* WidgetClass{}; // 0xB0
        UFloatProvider* Opacity{}; // 0xB8
        UFloatProvider* ForegroundOpacity{}; // 0xC0
        UBinkMediaPlayer* BinkMediaPlayer{}; // 0xC8
        uint8 padding_3[0x10]{}; // 0xD0

        // Functions.
    };


}
