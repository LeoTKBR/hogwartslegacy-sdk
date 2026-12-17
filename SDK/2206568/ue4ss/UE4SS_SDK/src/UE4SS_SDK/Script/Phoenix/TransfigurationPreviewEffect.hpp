#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x248
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API ATransfigurationPreviewEffect : public WSDK::AActor
    {
    public:
        // Properties.
        bool CanPlaceObject{}; // 0x248
        uint8 padding_1[0x7]{}; // 0x249
        AActor* TargetActor{}; // 0x250
        AActor* TargetActorCopy{}; // 0x258
        FVector ObjectExtent{}; // 0x260
        FVector ObjectCenter{}; // 0x26C
        uint8 padding_2[0x10]{}; // 0x278

        // Functions.
        void TickVFX(float DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewEffect:TickVFX", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnTargetActorDestroyed(AActor* InDestroyedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewEffect:OnTargetActorDestroyed", 8)
            UE_COPY_PROPERTY_CUSTOM(InDestroyedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BeginVFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewEffect:BeginVFX", 0)
            UE_CALL_FUNCTION()
        }
    };


}
