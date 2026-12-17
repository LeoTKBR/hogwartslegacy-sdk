#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IImmunityInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        bool ImmunityActivated(AActor* Instigator, FGameplayTagContainer Immunity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ImmunityInterface:ImmunityActivated", 41)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Immunity.GameplayTags, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Immunity.ParentTags, 0x8, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
    };


}
