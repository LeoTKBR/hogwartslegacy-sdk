#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UObject;
    class UPostEventAtLocationAsync;

    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UPostEventAtLocationAsync : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate Completed{}; // 0x30
        uint8 padding_1[0x40]{}; // 0x40

        // Functions.
        static UPostEventAtLocationAsync* PostEventAtLocationAsync(UObject* WorldContextObject, UAkAudioEvent* AkEvent, FVector Location, FRotator Orientation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.PostEventAtLocationAsync:PostEventAtLocationAsync", 48)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__PostEventAtLocationAsync")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AkEvent, UAkAudioEvent*, 0x8)
            UE_COPY_VECTOR(Location, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Pitch, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Yaw, 0x1C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Roll, 0x1C, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPostEventAtLocationAsync*, 0x28)
        }
        void PollPostEventFuture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.PostEventAtLocationAsync:PollPostEventFuture", 0)
            UE_CALL_FUNCTION()
        }
    };


}
