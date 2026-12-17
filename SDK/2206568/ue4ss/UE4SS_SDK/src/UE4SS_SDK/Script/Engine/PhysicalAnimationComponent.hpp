#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/PhysicalAnimationData.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USkeletalMeshComponent;

    // Super Size: 0xD0
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhysicalAnimationComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        float StrengthMultiplyer{}; // 0xD0
        uint8 padding_1[0x4]{}; // 0xD4
        USkeletalMeshComponent* SkeletalMeshComponent{}; // 0xD8
        uint8 padding_2[0x30]{}; // 0xE0

        // Functions.
        void SetStrengthMultiplyer(float InStrengthMultiplyer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicalAnimationComponent:SetStrengthMultiplyer", 4)
            UE_COPY_PROPERTY_CUSTOM(InStrengthMultiplyer, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSkeletalMeshComponent(USkeletalMeshComponent* InSkeletalMeshComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicalAnimationComponent:SetSkeletalMeshComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(InSkeletalMeshComponent, USkeletalMeshComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        FTransform GetBodyTargetTransform(FName BodyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicalAnimationComponent:GetBodyTargetTransform", 64)
            UE_COPY_PROPERTY_CUSTOM(BodyName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        void ApplyPhysicalAnimationSettingsBelow(FName BodyName, FPhysicalAnimationData& PhysicalAnimationData, bool bIncludeSelf)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicalAnimationComponent:ApplyPhysicalAnimationSettingsBelow", 45)
            UE_COPY_PROPERTY_CUSTOM(BodyName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeSelf, bool, 0x2C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PhysicalAnimationData, FPhysicalAnimationData, 0x8)
        }
        void ApplyPhysicalAnimationSettings(FName BodyName, FPhysicalAnimationData& PhysicalAnimationData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicalAnimationComponent:ApplyPhysicalAnimationSettings", 44)
            UE_COPY_PROPERTY_CUSTOM(BodyName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PhysicalAnimationData, FPhysicalAnimationData, 0x8)
        }
        void ApplyPhysicalAnimationProfileBelow(FName BodyName, FName ProfileName, bool bIncludeSelf, bool bClearNotFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicalAnimationComponent:ApplyPhysicalAnimationProfileBelow", 18)
            UE_COPY_PROPERTY_CUSTOM(BodyName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ProfileName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIncludeSelf, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bClearNotFound, bool, 0x11)
            UE_CALL_FUNCTION()
        }
    };


}
