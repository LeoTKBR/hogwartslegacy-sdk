#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBlockTiming.hpp>

namespace WSDK
{
    class AActor;
    class UInteractionArchitectAsset;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IBlockedInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void OnBlocked(AActor* Instigator, UInteractionArchitectAsset* DataAsset, EBlockTiming BlockedTiming, FGameplayTagContainer MunitionTagContainer, FVector Throw, FVector ImpactDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BlockedInterface:OnBlocked", 80)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DataAsset, UInteractionArchitectAsset*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BlockedTiming, EBlockTiming, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, MunitionTagContainer.GameplayTags, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, MunitionTagContainer.ParentTags, 0x18, 0x10)
            UE_COPY_VECTOR(Throw, 0x38)
            UE_COPY_VECTOR(ImpactDirection, 0x44)
            UE_CALL_FUNCTION()
        }
    };


}
