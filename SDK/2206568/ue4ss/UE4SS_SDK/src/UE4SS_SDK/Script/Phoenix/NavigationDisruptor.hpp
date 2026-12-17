#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TriggerBox.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x250
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API ANavigationDisruptor : public WSDK::ATriggerBox
    {
    public:
        // Properties.
        uint8 padding_1[0x50]{}; // 0x250

        // Functions.
        void OnEndActorOverlap(AActor* SelfActor, AActor* Other)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NavigationDisruptor:OnEndActorOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnBeginActorOverlap(AActor* SelfActor, AActor* Other)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NavigationDisruptor:OnBeginActorOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
