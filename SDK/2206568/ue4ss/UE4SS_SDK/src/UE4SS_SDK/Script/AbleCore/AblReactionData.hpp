#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UActorComponent;

    // Super Size: 0x28
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblReactionData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x88]{}; // 0x28
        FGameplayTagContainer MunitionTags{}; // 0xB0
        TWeakObjectPtr<UActorComponent> ReactionEffectComponent{}; // 0xD0
        bool bDestroyEffectComponentOnReactionEnd{}; // 0xD8
        uint8 padding_2[0x7]{}; // 0xD9

        // Functions.
        bool IsPassive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblReactionData:IsPassive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        AActor* GetTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblReactionData:GetTarget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        AActor* GetInstigator()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblReactionData:GetInstigator", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        FName GetChannelName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblReactionData:GetChannelName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
    };


}
