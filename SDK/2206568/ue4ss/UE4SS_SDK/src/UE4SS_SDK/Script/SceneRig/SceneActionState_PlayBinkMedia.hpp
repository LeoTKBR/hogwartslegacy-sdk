#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionState.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UBinkMediaPlayer;
    class UUserWidget;

    // Super Size: 0x50
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_PlayBinkMedia : public WSDK::USceneRigActionState
    {
    public:
        // Properties.
        UUserWidget* Widget{}; // 0x50
        UBinkMediaPlayer* BinkMediaPlayer{}; // 0x58
        bool bHasValidEnter{}; // 0x60
        uint8 padding_1[0x27]{}; // 0x61

        // Functions.
        void OnMediaOpened(FString& OpenedUrl)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneActionState_PlayBinkMedia:OnMediaOpened", 16)
            UE_COPY_PROPERTY_CUSTOM(OpenedUrl, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMediaFailedToOpen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneActionState_PlayBinkMedia:OnMediaFailedToOpen", 0)
            UE_CALL_FUNCTION()
        }
    };


}
