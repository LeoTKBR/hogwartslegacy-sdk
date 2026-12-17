#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/Ambulatory_MovementComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UPhysicsAsset;
    class USkeletalMeshComponent;

    // Super Size: 0xFB0
    // Size: 0x1050 (unaligned: 0x1050, alignment: 0x10)
    class RC_UE4SS_SDK_API UBiped_MovementComponent : public WSDK::UAmbulatory_MovementComponent
    {
    public:
        // Properties.
        UPhysicsAsset* ClothCollisionPhysicsAsset{}; // 0xFA8
        bool bEnableStickyLedges{}; // 0xFB0
        uint8 padding_1[0x3]{}; // 0xFB1
        float MaxSpeedForStickyLedges{}; // 0xFB4
        uint8 padding_2[0x78]{}; // 0xFB8
        bool bAllowLanding{}; // 0x1030
        uint8 padding_3[0x3]{}; // 0x1031
        float DefaultWalkableFloorAngle{}; // 0x1034
        float FallingWalkableFloorAngle{}; // 0x1038
        float MaxFloorAngleForMovement{}; // 0x103C
        TArray<USkeletalMeshComponent*> CollidingCloths{}; // 0x1040

        // Functions.
    };


}
