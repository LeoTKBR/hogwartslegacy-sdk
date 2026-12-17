#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ChaosCloth/ChaosClothWeightedValue.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeCommon/ClothConfigCommon.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeCommon/EClothMassMode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UChaosClothConfig : public WSDK::UClothConfigCommon
    {
    public:
        // Properties.
        EClothMassMode MassMode{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float UniformMass{}; // 0x2C
        float TotalMass{}; // 0x30
        float Density{}; // 0x34
        float MinPerParticleMass{}; // 0x38
        float EdgeStiffness{}; // 0x3C
        float BendingStiffness{}; // 0x40
        bool bUseBendingElements{}; // 0x44
        uint8 padding_2[0x3]{}; // 0x45
        float AreaStiffness{}; // 0x48
        float VolumeStiffness{}; // 0x4C
        FChaosClothWeightedValue TetherStiffness{}; // 0x50
        float LimitScale{}; // 0x58
        bool bUseGeodesicDistance{}; // 0x5C
        uint8 padding_3[0x3]{}; // 0x5D
        float ShapeTargetStiffness{}; // 0x60
        float CollisionThickness{}; // 0x64
        float FrictionCoefficient{}; // 0x68
        bool bUseCCD{}; // 0x6C
        bool bUseSelfCollisions{}; // 0x6D
        uint8 padding_4[0x2]{}; // 0x6E
        float SelfCollisionThickness{}; // 0x70
        bool bUseLegacyBackstop{}; // 0x74
        uint8 padding_5[0x3]{}; // 0x75
        float DampingCoefficient{}; // 0x78
        bool bUsePointBasedWindModel{}; // 0x7C
        uint8 padding_6[0x3]{}; // 0x7D
        float DragCoefficient{}; // 0x80
        float LiftCoefficient{}; // 0x84
        bool bUseGravityOverride{}; // 0x88
        uint8 padding_7[0x3]{}; // 0x89
        float GravityScale{}; // 0x8C
        FVector Gravity{}; // 0x90
        float MaxWindSpeed{}; // 0x9C
        FChaosClothWeightedValue AnimDriveStiffness{}; // 0xA0
        FChaosClothWeightedValue AnimDriveDamping{}; // 0xA8
        FVector LinearVelocityScale{}; // 0xB0
        float AngularVelocityScale{}; // 0xBC
        float FictitiousAngularScale{}; // 0xC0
        bool bUseTetrahedralConstraints{}; // 0xC4
        bool bUseThinShellVolumeConstraints{}; // 0xC5
        bool bUseContinuousCollisionDetection{}; // 0xC6
        uint8 padding_8[0x1]{}; // 0xC7

        // Functions.
    };


}
