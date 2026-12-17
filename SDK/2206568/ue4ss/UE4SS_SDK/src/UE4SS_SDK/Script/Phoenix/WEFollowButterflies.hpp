#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventActor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AFlockingActor;
    class AWorldEventActor;
    class UBillboardComponent;
    class UPrimitiveComponent;
    class USlaveToSplineComponent;
    class USphereComponent;
    class USplineComponent;

    // Super Size: 0x280
    // Size: 0x3B0 (unaligned: 0x3B0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) AWEFollowButterflies : public WSDK::AWorldEventActor
    {
    public:
        // Properties.
        USplineComponent* ButterflySpline{}; // 0x280
        USphereComponent* OverlapSphere{}; // 0x288
        UBillboardComponent* Billboard{}; // 0x290
        uint8 padding_1[0x8]{}; // 0x298
        TArray<USlaveToSplineComponent*> SlaveToSplines{}; // 0x2A0
        FGameplayTagContainer FBGameplayTag{}; // 0x2B0
        float ButterflyMoveSpeed{}; // 0x2D0
        uint8 padding_2[0x3C]{}; // 0x2D4
        TSubclassOf<AActor> TreasureChestClass{}; // 0x310
        float TreasureChestYaw{}; // 0x318
        uint8 padding_3[0x4]{}; // 0x31C
        TSubclassOf<AWorldEventActor> FBDressingClass{}; // 0x320
        AActor* HiddenChest{}; // 0x328
        AWorldEventActor* EventDressing{}; // 0x330
        int32 ButterfliesHideCount{}; // 0x338
        uint8 padding_4[0x4]{}; // 0x33C
        TArray<AFlockingActor*> Butterflies{}; // 0x340
        AFlockingActor* StartButterflies{}; // 0x350
        uint8 padding_5[0x58]{}; // 0x358

        // Functions.
        void StartMovement()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WEFollowButterflies:StartMovement", 0)
            UE_CALL_FUNCTION()
        }
        void OnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WEFollowButterflies:OnOverlapBegin", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void HideButterflies(AFlockingActor* ButterflyFlock)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WEFollowButterflies:HideButterflies", 8)
            UE_COPY_PROPERTY_CUSTOM(ButterflyFlock, AFlockingActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BindToChestOpenedEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WEFollowButterflies:BindToChestOpenedEvent", 0)
            UE_CALL_FUNCTION()
        }
    };


}
