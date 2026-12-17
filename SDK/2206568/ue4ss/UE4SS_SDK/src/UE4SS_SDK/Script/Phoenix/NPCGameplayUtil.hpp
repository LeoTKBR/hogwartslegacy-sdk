#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class USkeletalMeshComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UNPCGameplayUtil : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static void SetLinearDampeningAcrossPhysicsBodies(USkeletalMeshComponent* SkeletalMeshComp, float LinearDampening)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPCGameplayUtil:SetLinearDampeningAcrossPhysicsBodies", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPCGameplayUtil")
            UE_COPY_PROPERTY_CUSTOM(SkeletalMeshComp, USkeletalMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LinearDampening, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddImpulseSpread(USkeletalMeshComponent* SkeletalMeshComp, FVector Velocity, bool bVelocityChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPCGameplayUtil:AddImpulseSpread", 21)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPCGameplayUtil")
            UE_COPY_PROPERTY_CUSTOM(SkeletalMeshComp, USkeletalMeshComponent*, 0x0)
            UE_COPY_VECTOR(Velocity, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bVelocityChange, bool, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
