#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeCommon/ClothConstraintSetup_Legacy.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeCommon/EClothingWindMethod_Legacy.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xD4 (unaligned: 0xD4, alignment: 0x4)
    struct RC_UE4SS_SDK_API FClothConfig_Legacy
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD4;
        }

        FClothConfig_Legacy& operator=(const FClothConfig_Legacy& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EClothingWindMethod_Legacy WindMethod{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FClothConstraintSetup_Legacy VerticalConstraintConfig{}; // 0x4
        FClothConstraintSetup_Legacy HorizontalConstraintConfig{}; // 0x14
        FClothConstraintSetup_Legacy BendConstraintConfig{}; // 0x24
        FClothConstraintSetup_Legacy ShearConstraintConfig{}; // 0x34
        float SelfCollisionRadius{}; // 0x44
        float SelfCollisionStiffness{}; // 0x48
        float SelfCollisionCullScale{}; // 0x4C
        FVector Damping{}; // 0x50
        float Friction{}; // 0x5C
        float WindDragCoefficient{}; // 0x60
        float WindLiftCoefficient{}; // 0x64
        FVector LinearDrag{}; // 0x68
        FVector AngularDrag{}; // 0x74
        FVector LinearInertiaScale{}; // 0x80
        FVector AngularInertiaScale{}; // 0x8C
        FVector CentrifugalInertiaScale{}; // 0x98
        float SolverFrequency{}; // 0xA4
        float StiffnessFrequency{}; // 0xA8
        float GravityScale{}; // 0xAC
        FVector GravityOverride{}; // 0xB0
        bool bUseGravityOverride{}; // 0xBC
        uint8 padding_2[0x3]{}; // 0xBD
        float TetherStiffness{}; // 0xC0
        float TetherLimit{}; // 0xC4
        float CollisionThickness{}; // 0xC8
        float AnimDriveSpringStiffness{}; // 0xCC
        float AnimDriveDamperStiffness{}; // 0xD0

        // Functions.
    };


}
