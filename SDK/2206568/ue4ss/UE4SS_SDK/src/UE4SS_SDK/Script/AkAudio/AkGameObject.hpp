#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkExternalSourceInfo.hpp>
#include <UE4SS_SDK/Script/AkAudio/ERTPCValueType.hpp>
#include <UE4SS_SDK/Script/Engine/LatentActionInfo.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UAkRtpc;
    class UObject;

    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x238, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UAkGameObject : public WSDK::USceneComponent
    {
    public:
        // Properties.
        UAkAudioEvent* AkAudioEvent{}; // 0x218
        FString EventName{}; // 0x220
        uint8 padding_1[0x8]{}; // 0x230

        // Functions.
        void Stop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameObject:Stop", 0)
            UE_CALL_FUNCTION()
        }
        void SetRTPCValue(UAkRtpc* RTPCValue, float Value, int32 InterpolationTimeMs, FString& RTPC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameObject:SetRTPCValue", 32)
            UE_COPY_PROPERTY_CUSTOM(RTPCValue, UAkRtpc*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InterpolationTimeMs, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(RTPC, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void PostAssociatedAkEventAsync(UObject* WorldContextObject, int32 CallbackMask, FScriptDelegate& PostEventCallback, TArray<FAkExternalSourceInfo>& ExternalSources, FLatentActionInfo LatentInfo, int32& PlayingID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameObject:PostAssociatedAkEventAsync", 76)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackMask, int32, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x30, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x30, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x30, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PostEventCallback, FScriptDelegate, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(ExternalSources, TArray<FAkExternalSourceInfo>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(PlayingID, int32, 0x48)
        }
        int32 PostAssociatedAkEvent(int32 CallbackMask, FScriptDelegate& PostEventCallback, TArray<FAkExternalSourceInfo>& ExternalSources)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameObject:PostAssociatedAkEvent", 44)
            UE_COPY_PROPERTY_CUSTOM(CallbackMask, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PostEventCallback, FScriptDelegate, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(ExternalSources, TArray<FAkExternalSourceInfo>, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x28)
        }
        int32 PostAkEventWithStartTime(UAkAudioEvent* AkEvent, int32 CallbackMask, FScriptDelegate& PostEventCallback, TArray<FAkExternalSourceInfo>& ExternalSources, FString& in_EventName, float StartTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameObject:PostAkEventWithStartTime", 72)
            UE_COPY_PROPERTY_CUSTOM(AkEvent, UAkAudioEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackMask, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(in_EventName, FString, 0x30)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x40)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PostEventCallback, FScriptDelegate, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(ExternalSources, TArray<FAkExternalSourceInfo>, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x44)
        }
        void PostAkEventAsync(UObject* WorldContextObject, UAkAudioEvent* AkEvent, int32& PlayingID, int32 CallbackMask, FScriptDelegate& PostEventCallback, TArray<FAkExternalSourceInfo>& ExternalSources, FLatentActionInfo LatentInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameObject:PostAkEventAsync", 80)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AkEvent, UAkAudioEvent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CallbackMask, int32, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x38, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x38, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x38, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x38, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PlayingID, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(PostEventCallback, FScriptDelegate, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(ExternalSources, TArray<FAkExternalSourceInfo>, 0x28)
        }
        int32 PostAkEvent(UAkAudioEvent* AkEvent, int32 CallbackMask, FScriptDelegate& PostEventCallback, TArray<FAkExternalSourceInfo>& ExternalSources, FString& in_EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameObject:PostAkEvent", 68)
            UE_COPY_PROPERTY_CUSTOM(AkEvent, UAkAudioEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackMask, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(in_EventName, FString, 0x30)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PostEventCallback, FScriptDelegate, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(ExternalSources, TArray<FAkExternalSourceInfo>, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x40)
        }
        void GetRTPCValue(UAkRtpc* RTPCValue, ERTPCValueType InputValueType, float& Value, ERTPCValueType& OutputValueType, FString& RTPC, int32 PlayingID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameObject:GetRTPCValue", 44)
            UE_COPY_PROPERTY_CUSTOM(RTPCValue, UAkRtpc*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputValueType, ERTPCValueType, 0x8)
            UE_COPY_PROPERTY_CUSTOM(RTPC, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(PlayingID, int32, 0x28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutputValueType, ERTPCValueType, 0x10)
        }
    };
    #pragma pack(pop)


}
