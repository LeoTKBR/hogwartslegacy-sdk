#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>

namespace WSDK
{
    class UMediaPlayer;
    class UMediaSource;

    // Super Size: 0x88
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_PlayFMV : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        UMediaSource* MediaSource{}; // 0x88
        bool bOverridesSceneRig{}; // 0x90
        uint8 padding_1[0x3]{}; // 0x91
        float FudgeFactor{}; // 0x94
        UMediaPlayer* MediaPlayer{}; // 0x98

        // Functions.
    };


}
