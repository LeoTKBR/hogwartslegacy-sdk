#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class UMediaPlayer;
    class UMediaTexture;

    // Super Size: 0xD0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMediaComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        UMediaTexture* MediaTexture{}; // 0xD0
        UMediaPlayer* MediaPlayer{}; // 0xD8

        // Functions.
        UMediaTexture* GetMediaTexture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaComponent:GetMediaTexture", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMediaTexture*, 0x0)
        }
        UMediaPlayer* GetMediaPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaComponent:GetMediaPlayer", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMediaPlayer*, 0x0)
        }
    };


}
