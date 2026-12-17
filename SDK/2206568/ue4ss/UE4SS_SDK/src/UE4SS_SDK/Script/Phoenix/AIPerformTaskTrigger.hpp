#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIPerformTaskBase.hpp>

namespace WSDK
{
    class AActor;
    class UPrimitiveComponent;
    class USphereComponent;

    // Super Size: 0xE0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x10)
    class RC_UE4SS_SDK_API UAIPerformTaskTrigger : public WSDK::UAIPerformTaskBase
    {
    public:
        // Properties.
        FVector WaitTriggerScale{}; // 0xD8
        uint8 padding_1[0x4]{}; // 0xE4
        USphereComponent* WaitTrigger{}; // 0xE8
        bool bOrientToPlayer{}; // 0xF0
        uint8 padding_2[0xF]{}; // 0xF1

        // Functions.
        void OnWaitTriggerOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AIPerformTaskTrigger:OnWaitTriggerOverlap", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
    };


}
