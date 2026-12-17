#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EObjectTypeQuery.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/ERadialImpulseFalloff.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x250 (unaligned: 0x250, alignment: 0x10)
    class RC_UE4SS_SDK_API URadialForceComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        float Radius{}; // 0x218
        TEnumAsByte<ERadialImpulseFalloff> Falloff{}; // 0x21C
        uint8 padding_1[0x3]{}; // 0x21D
        float ImpulseStrength{}; // 0x220
        uint8 bImpulseVelChange : 1{}; // 0x224 (0x1)
        uint8 bIgnoreOwningActor : 1{}; // 0x224 (0x2)
        uint8 padding_2 : 1{}; // 0x224 (0x4)
        uint8 padding_3 : 1{}; // 0x224 (0x8)
        uint8 padding_4 : 1{}; // 0x224 (0x10)
        uint8 padding_5 : 1{}; // 0x224 (0x20)
        uint8 padding_6 : 1{}; // 0x224 (0x40)
        uint8 padding_7 : 1{}; // 0x224 (0x80)
        uint8 padding_8[0x3]{}; // 0x225
        float ForceStrength{}; // 0x228
        float DestructibleDamage{}; // 0x22C
        TArray<TEnumAsByte<EObjectTypeQuery>> ObjectTypesToAffect{}; // 0x230
        uint8 padding_9[0x10]{}; // 0x240

        // Functions.
        void RemoveObjectTypeToAffect(TEnumAsByte<EObjectTypeQuery> ObjectType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.RadialForceComponent:RemoveObjectTypeToAffect", 1)
            UE_COPY_PROPERTY_CUSTOM(ObjectType, TEnumAsByte<EObjectTypeQuery>, 0x0)
            UE_CALL_FUNCTION()
        }
        void FireImpulse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.RadialForceComponent:FireImpulse", 0)
            UE_CALL_FUNCTION()
        }
        void AddObjectTypeToAffect(TEnumAsByte<EObjectTypeQuery> ObjectType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.RadialForceComponent:AddObjectTypeToAffect", 1)
            UE_COPY_PROPERTY_CUSTOM(ObjectType, TEnumAsByte<EObjectTypeQuery>, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
