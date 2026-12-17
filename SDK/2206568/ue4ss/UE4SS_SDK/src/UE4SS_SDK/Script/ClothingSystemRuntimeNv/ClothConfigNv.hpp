#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeCommon/ClothConfigCommon.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeCommon/ClothConstraintSetup_Legacy.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeCommon/EClothingWindMethod_Legacy.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeNv/ClothConstraintSetupNv.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeNv/EClothingWindMethodNv.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API UClothConfigNv : public WSDK::UClothConfigCommon
    {
    public:
        // Properties.
        EClothingWindMethodNv ClothingWindMethod{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        FClothConstraintSetupNv VerticalConstraint{}; // 0x2C
        FClothConstraintSetupNv HorizontalConstraint{}; // 0x3C
        FClothConstraintSetupNv BendConstraint{}; // 0x4C
        FClothConstraintSetupNv ShearConstraint{}; // 0x5C
        float SelfCollisionRadius{}; // 0x6C
        float SelfCollisionStiffness{}; // 0x70
        float SelfCollisionCullScale{}; // 0x74
        FVector Damping{}; // 0x78
        float Friction{}; // 0x84
        float WindDragCoefficient{}; // 0x88
        float WindLiftCoefficient{}; // 0x8C
        FVector LinearDrag{}; // 0x90
        FVector AngularDrag{}; // 0x9C
        FVector LinearInertiaScale{}; // 0xA8
        FVector AngularInertiaScale{}; // 0xB4
        FVector CentrifugalInertiaScale{}; // 0xC0
        float SolverFrequency{}; // 0xCC
        float StiffnessFrequency{}; // 0xD0
        float GravityScale{}; // 0xD4
        FVector GravityOverride{}; // 0xD8
        bool bUseGravityOverride{}; // 0xE4
        uint8 padding_2[0x3]{}; // 0xE5
        float TetherStiffness{}; // 0xE8
        float TetherLimit{}; // 0xEC
        float CollisionThickness{}; // 0xF0
        float AnimDriveSpringStiffness{}; // 0xF4
        float AnimDriveDamperStiffness{}; // 0xF8
        EClothingWindMethod_Legacy WindMethod{}; // 0xFC
        uint8 padding_3[0x3]{}; // 0xFD
        FClothConstraintSetup_Legacy VerticalConstraintConfig{}; // 0x100
        FClothConstraintSetup_Legacy HorizontalConstraintConfig{}; // 0x110
        FClothConstraintSetup_Legacy BendConstraintConfig{}; // 0x120
        FClothConstraintSetup_Legacy ShearConstraintConfig{}; // 0x130

        // Functions.
    };


}
