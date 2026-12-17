#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionState.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UMediaPlayer;
    class UUserWidget;

    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_PlayFMV : public WSDK::USceneRigActionState
    {
    public:
        // Properties.
        UUserWidget* Widget{}; // 0x50
        UMediaPlayer* MediaPlayer{}; // 0x58

        // Functions.
        void OnMediaOpened(FString& OpenedUrl)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneActionState_PlayFMV:OnMediaOpened", 16)
            UE_COPY_PROPERTY_CUSTOM(OpenedUrl, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
