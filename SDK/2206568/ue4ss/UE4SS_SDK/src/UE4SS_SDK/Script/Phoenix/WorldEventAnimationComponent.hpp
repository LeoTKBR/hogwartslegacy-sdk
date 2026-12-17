#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class UAnimationAsset;

    // Super Size: 0xD0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldEventAnimationComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0

        // Functions.
        void SetAnimation(UAnimationAsset* InAnimation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventAnimationComponent:SetAnimation", 8)
            UE_COPY_PROPERTY_CUSTOM(InAnimation, UAnimationAsset*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventAnimationComponent:RemoveComponent", 0)
            UE_CALL_FUNCTION()
        }
        UAnimationAsset* GetAnimation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventAnimationComponent:GetAnimation", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimationAsset*, 0x0)
        }
    };


}
