#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/EFrictionCombineMode.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/EPhysicalSurface.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UDEPRECATED_PhysicalMaterialPropertyBase;

    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhysicalMaterial : public RC::Unreal::UObject
    {
    public:
        // Properties.
        float Friction{}; // 0x28
        float StaticFriction{}; // 0x2C
        TEnumAsByte<EFrictionCombineMode::Type> FrictionCombineMode{}; // 0x30
        bool bOverrideFrictionCombineMode{}; // 0x31
        uint8 padding_1[0x2]{}; // 0x32
        float Restitution{}; // 0x34
        TEnumAsByte<EFrictionCombineMode::Type> RestitutionCombineMode{}; // 0x38
        bool bOverrideRestitutionCombineMode{}; // 0x39
        uint8 padding_2[0x2]{}; // 0x3A
        float Density{}; // 0x3C
        float SleepLinearVelocityThreshold{}; // 0x40
        float SleepAngularVelocityThreshold{}; // 0x44
        int32 SleepCounterThreshold{}; // 0x48
        float RaiseMassToPower{}; // 0x4C
        float DestructibleDamageThresholdScale{}; // 0x50
        uint8 padding_3[0x4]{}; // 0x54
        UDEPRECATED_PhysicalMaterialPropertyBase* PhysicalMaterialProperty{}; // 0x58
        TEnumAsByte<EPhysicalSurface> SurfaceType{}; // 0x60
        uint8 padding_4[0x1F]{}; // 0x61

        // Functions.
    };


}
