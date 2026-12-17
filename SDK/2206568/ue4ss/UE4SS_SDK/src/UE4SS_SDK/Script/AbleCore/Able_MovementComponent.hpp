#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CharacterMovementComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class URootMotionModifier;
    class URootMotionModifierProperties;

    // Super Size: 0xB30
    // Size: 0xB40 (unaligned: 0xB40, alignment: 0x10)
    class RC_UE4SS_SDK_API UAble_MovementComponent : public WSDK::UCharacterMovementComponent
    {
    public:
        // Properties.
        TArray<URootMotionModifier*> RootMotionModifierArray{}; // 0xB30

        // Functions.
        void RemoveRootMotionModifier(URootMotionModifierProperties* InRootMotionModifierProperties)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_MovementComponent:RemoveRootMotionModifier", 8)
            UE_COPY_PROPERTY_CUSTOM(InRootMotionModifierProperties, URootMotionModifierProperties*, 0x0)
            UE_CALL_FUNCTION()
        }
        URootMotionModifier* AddRootMotionModifier(URootMotionModifierProperties* InRootMotionModifierProperties, AActor* Instigator, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_MovementComponent:AddRootMotionModifier", 32)
            UE_COPY_PROPERTY_CUSTOM(InRootMotionModifierProperties, URootMotionModifierProperties*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(URootMotionModifier*, 0x18)
        }
    };


}
