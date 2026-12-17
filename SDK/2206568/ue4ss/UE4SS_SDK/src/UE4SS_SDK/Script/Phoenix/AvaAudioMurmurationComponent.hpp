#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkComponent.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x620
    // Size: 0x680 (unaligned: 0x680, alignment: 0x10)
    class RC_UE4SS_SDK_API UAvaAudioMurmurationComponent : public WSDK::UAkComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x68]{}; // 0x618

        // Functions.
        void UpdateHealthRTPCCallback(AActor* InActor, float Delta, bool bIndicateHUD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioMurmurationComponent:UpdateHealthRTPCCallback", 13)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Delta, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIndicateHUD, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void StartIntensityDecay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioMurmurationComponent:StartIntensityDecay", 0)
            UE_CALL_FUNCTION()
        }
        void OnCharacterLoadComplete(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioMurmurationComponent:OnCharacterLoadComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAddOnMeshesChanged(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioMurmurationComponent:OnAddOnMeshesChanged", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void IncrementRTPC(FString& RTPC_Name, int32 Increment, float InterpolationTime, bool bDecay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioMurmurationComponent:IncrementRTPC", 25)
            UE_COPY_PROPERTY_CUSTOM(RTPC_Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Increment, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InterpolationTime, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bDecay, bool, 0x18)
            UE_CALL_FUNCTION()
        }
        void AbsoluteRTPC(FString& RTPC_Name, float RTPC_Value, float InterpolationTimeMs, bool bDecay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioMurmurationComponent:AbsoluteRTPC", 25)
            UE_COPY_PROPERTY_CUSTOM(RTPC_Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RTPC_Value, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InterpolationTimeMs, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bDecay, bool, 0x18)
            UE_CALL_FUNCTION()
        }
    };


}
