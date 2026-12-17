#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkExternalSourceInfo.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AActor;
    class UAkAudioEvent;
    class UObject;
    class UPostEventAsync;

    // Super Size: 0x30
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPostEventAsync : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate Completed{}; // 0x30
        uint8 padding_1[0x60]{}; // 0x40

        // Functions.
        static UPostEventAsync* PostEventAsync(UObject* WorldContextObject, UAkAudioEvent* AkEvent, AActor* Actor, int32 CallbackMask, FScriptDelegate& PostEventCallback, TArray<FAkExternalSourceInfo>& ExternalSources, bool bStopWhenAttachedToDestroyed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.PostEventAsync:PostEventAsync", 80)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__PostEventAsync")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AkEvent, UAkAudioEvent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(CallbackMask, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bStopWhenAttachedToDestroyed, bool, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PostEventCallback, FScriptDelegate, 0x1C)
            UE_COPY_OUT_PROPERTY_CUSTOM(ExternalSources, TArray<FAkExternalSourceInfo>, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(UPostEventAsync*, 0x48)
        }
        void PollPostEventFuture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.PostEventAsync:PollPostEventFuture", 0)
            UE_CALL_FUNCTION()
        }
    };


}
