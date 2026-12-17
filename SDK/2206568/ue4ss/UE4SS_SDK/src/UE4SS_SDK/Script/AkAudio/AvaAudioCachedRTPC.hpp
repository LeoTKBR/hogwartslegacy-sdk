#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UAkGameObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAvaAudioCachedRTPC : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void AvaAudioSetGlobalState(FName StateName, FName StateValue, bool& bSuccess, bool bForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AvaAudioCachedRTPC:AvaAudioSetGlobalState", 18)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AvaAudioCachedRTPC")
            UE_COPY_PROPERTY_CUSTOM(StateName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StateValue, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x10)
        }
        static void AvaAudioSetGlobalRTPC(FName RTPCName, float RTPCValue, bool& bSuccess, int32 InterpolationTimeMilliseconds, float Threshold, bool bForce, bool bHoldMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AvaAudioCachedRTPC:AvaAudioSetGlobalRTPC", 26)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AvaAudioCachedRTPC")
            UE_COPY_PROPERTY_CUSTOM(RTPCName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RTPCValue, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InterpolationTimeMilliseconds, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Threshold, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bHoldMax, bool, 0x19)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0xC)
        }
        static void AvaAudioSetGameObjectRTPC(UAkGameObject* AudioObject, FName RTPCName, float RTPCValue, bool& bSuccess, int32 InterpolationTimeMilliseconds, float Threshold, bool bForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AvaAudioCachedRTPC:AvaAudioSetGameObjectRTPC", 33)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AvaAudioCachedRTPC")
            UE_COPY_PROPERTY_CUSTOM(AudioObject, UAkGameObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RTPCName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(RTPCValue, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InterpolationTimeMilliseconds, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Threshold, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x14)
        }
        static void AvaAudioSetActorRTPC(AActor* Actor, FName RTPCName, float RTPCValue, bool& bSuccess, int32 InterpolationTimeMilliseconds, float Threshold, bool bForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AvaAudioCachedRTPC:AvaAudioSetActorRTPC", 33)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AvaAudioCachedRTPC")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RTPCName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(RTPCValue, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InterpolationTimeMilliseconds, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Threshold, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x14)
        }
        static void AvaAudioResetGlobalState(FName StateName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AvaAudioCachedRTPC:AvaAudioResetGlobalState", 8)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AvaAudioCachedRTPC")
            UE_COPY_PROPERTY_CUSTOM(StateName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AvaAudioResetGlobalRTPC(FName RTPCName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AvaAudioCachedRTPC:AvaAudioResetGlobalRTPC", 8)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AvaAudioCachedRTPC")
            UE_COPY_PROPERTY_CUSTOM(RTPCName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AvaAudioResetGameObjectRTPC(UAkGameObject* AudioObject, FName RTPCName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AvaAudioCachedRTPC:AvaAudioResetGameObjectRTPC", 16)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AvaAudioCachedRTPC")
            UE_COPY_PROPERTY_CUSTOM(AudioObject, UAkGameObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RTPCName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AvaAudioResetActorRTPC(AActor* Actor, FName RTPCName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AvaAudioCachedRTPC:AvaAudioResetActorRTPC", 16)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AvaAudioCachedRTPC")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RTPCName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AvaAudioGetGlobalState(FName StateName, bool& bSuccess, FName& StateValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AvaAudioCachedRTPC:AvaAudioGetGlobalState", 20)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AvaAudioCachedRTPC")
            UE_COPY_PROPERTY_CUSTOM(StateName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(StateValue, FName, 0xC)
        }
        static void AvaAudioGetGlobalRTPC(FName RTPCName, bool& bSuccess, float& RTPCValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AvaAudioCachedRTPC:AvaAudioGetGlobalRTPC", 16)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AvaAudioCachedRTPC")
            UE_COPY_PROPERTY_CUSTOM(RTPCName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(RTPCValue, float, 0xC)
        }
        static void AvaAudioGetGameObjectRTPC(UAkGameObject* AudioObject, FName RTPCName, bool& bSuccess, float& RTPCValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AvaAudioCachedRTPC:AvaAudioGetGameObjectRTPC", 24)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AvaAudioCachedRTPC")
            UE_COPY_PROPERTY_CUSTOM(AudioObject, UAkGameObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RTPCName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(RTPCValue, float, 0x14)
        }
        static void AvaAudioGetActorRTPC(AActor* Actor, FName RTPCName, bool& bSuccess, float& RTPCValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AvaAudioCachedRTPC:AvaAudioGetActorRTPC", 24)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AvaAudioCachedRTPC")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RTPCName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(RTPCValue, float, 0x14)
        }
    };


}
