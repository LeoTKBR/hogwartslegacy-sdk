#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/VoiceSettings.hpp>

namespace WSDK
{
    class APlayerState;
    class UAudioComponent;
    class UVOIPTalker;

    // Super Size: 0xD0
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UVOIPTalker : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FVoiceSettings Settings{}; // 0xD0
        uint8 padding_1[0x20]{}; // 0xE8

        // Functions.
        void RegisterWithPlayerState(APlayerState* OwningState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VOIPTalker:RegisterWithPlayerState", 8)
            UE_COPY_PROPERTY_CUSTOM(OwningState, APlayerState*, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetVoiceLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VOIPTalker:GetVoiceLevel", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static UVOIPTalker* CreateTalkerForPlayer(APlayerState* OwningState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VOIPTalker:CreateTalkerForPlayer", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__VOIPTalker")
            UE_COPY_PROPERTY_CUSTOM(OwningState, APlayerState*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UVOIPTalker*, 0x8)
        }
        void BPOnTalkingEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VOIPTalker:BPOnTalkingEnd", 0)
            UE_CALL_FUNCTION()
        }
        void BPOnTalkingBegin(UAudioComponent* AudioComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VOIPTalker:BPOnTalkingBegin", 8)
            UE_COPY_PROPERTY_CUSTOM(AudioComponent, UAudioComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
