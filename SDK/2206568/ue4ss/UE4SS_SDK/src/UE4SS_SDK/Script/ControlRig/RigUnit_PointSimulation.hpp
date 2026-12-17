#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CRFourPointBezier.hpp>
#include <UE4SS_SDK/Script/ControlRig/CRSimLinearSpring.hpp>
#include <UE4SS_SDK/Script/ControlRig/CRSimPoint.hpp>
#include <UE4SS_SDK/Script/ControlRig/CRSimPointForce.hpp>
#include <UE4SS_SDK/Script/ControlRig/CRSimSoftCollision.hpp>
#include <UE4SS_SDK/Script/ControlRig/ECRSimPointIntegrateType.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_PointSimulation_BoneTarget.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_PointSimulation_DebugSettings.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_PointSimulation_WorkData.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_SimBaseMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x200 (unaligned: 0x200, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_PointSimulation : public WSDK::FRigUnit_SimBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x200;
        }

        FRigUnit_PointSimulation& operator=(const FRigUnit_PointSimulation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FCRSimPoint> Points{}; // 0x68
        TArray<FCRSimLinearSpring> links{}; // 0x78
        TArray<FCRSimPointForce> Forces{}; // 0x88
        TArray<FCRSimSoftCollision> CollisionVolumes{}; // 0x98
        float SimulatedStepsPerSecond{}; // 0xA8
        ECRSimPointIntegrateType IntegratorType{}; // 0xAC
        uint8 padding_1[0x3]{}; // 0xAD
        float VerletBlend{}; // 0xB0
        uint8 padding_2[0x4]{}; // 0xB4
        TArray<FRigUnit_PointSimulation_BoneTarget> BoneTargets{}; // 0xB8
        bool bLimitLocalPosition{}; // 0xC8
        bool bPropagateToChildren{}; // 0xC9
        uint8 padding_3[0x2]{}; // 0xCA
        FVector PrimaryAimAxis{}; // 0xCC
        FVector SecondaryAimAxis{}; // 0xD8
        uint8 padding_4[0xC]{}; // 0xE4
        FRigUnit_PointSimulation_DebugSettings DebugSettings{}; // 0xF0
        FCRFourPointBezier Bezier{}; // 0x140
        FRigUnit_PointSimulation_WorkData WorkData{}; // 0x170
        uint8 padding_5[0x8]{}; // 0x1F8

        // Functions.
    };


}
