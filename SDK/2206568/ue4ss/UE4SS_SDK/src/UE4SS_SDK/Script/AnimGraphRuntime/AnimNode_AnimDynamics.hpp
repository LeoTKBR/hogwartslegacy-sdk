#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimPhysConstraintSetup.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimPhysPlanarLimit.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimPhysSimSpaceType.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimPhysSphericalLimit.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/RotationRetargetingInfo.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimPhysCollisionType.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0x440 (unaligned: 0x440, alignment: 0x10)
    struct RC_UE4SS_SDK_API FAnimNode_AnimDynamics : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x440;
        }

        FAnimNode_AnimDynamics& operator=(const FAnimNode_AnimDynamics& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float LinearDampingOverride{}; // 0xC8
        float AngularDampingOverride{}; // 0xCC
        uint8 padding_1[0x60]{}; // 0xD0
        FBoneReference RelativeSpaceBone{}; // 0x130
        FBoneReference BoundBone{}; // 0x140
        FBoneReference ChainEnd{}; // 0x150
        FVector BoxExtents{}; // 0x160
        FVector LocalJointOffset{}; // 0x16C
        float GravityScale{}; // 0x178
        FVector GravityOverride{}; // 0x17C
        float LinearSpringConstant{}; // 0x188
        float AngularSpringConstant{}; // 0x18C
        float WindScale{}; // 0x190
        FVector ComponentLinearAccScale{}; // 0x194
        FVector ComponentLinearVelScale{}; // 0x1A0
        FVector ComponentAppliedLinearAccClamp{}; // 0x1AC
        float AngularBiasOverride{}; // 0x1B8
        int32 NumSolverIterationsPreUpdate{}; // 0x1BC
        int32 NumSolverIterationsPostUpdate{}; // 0x1C0
        FAnimPhysConstraintSetup ConstraintSetup{}; // 0x1C4
        uint8 padding_2[0x4]{}; // 0x20C
        TArray<FAnimPhysSphericalLimit> SphericalLimits{}; // 0x210
        float SphereCollisionRadius{}; // 0x220
        FVector ExternalForce{}; // 0x224
        TArray<FAnimPhysPlanarLimit> PlanarLimits{}; // 0x230
        AnimPhysCollisionType CollisionType{}; // 0x240
        AnimPhysSimSpaceType SimulationSpace{}; // 0x241
        uint8 padding_3[0x2]{}; // 0x242
        uint8 bUseSphericalLimits : 1{}; // 0x244 (0x1)
        uint8 bUsePlanarLimit : 1{}; // 0x244 (0x2)
        uint8 bDoUpdate : 1{}; // 0x244 (0x4)
        uint8 bDoEval : 1{}; // 0x244 (0x8)
        uint8 bOverrideLinearDamping : 1{}; // 0x244 (0x10)
        uint8 bOverrideAngularBias : 1{}; // 0x244 (0x20)
        uint8 bOverrideAngularDamping : 1{}; // 0x244 (0x40)
        uint8 bEnableWind : 1{}; // 0x244 (0x80)
        uint8 padding_4 : 1{}; // 0x245 (0x1)
        uint8 bUseGravityOverride : 1{}; // 0x245 (0x2)
        uint8 bLinearSpring : 1{}; // 0x245 (0x4)
        uint8 bAngularSpring : 1{}; // 0x245 (0x8)
        uint8 bChain : 1{}; // 0x245 (0x10)
        uint8 padding_5 : 1{}; // 0x245 (0x20)
        uint8 padding_6 : 1{}; // 0x245 (0x40)
        uint8 padding_7 : 1{}; // 0x245 (0x80)
        uint8 padding_8[0xA]{}; // 0x246
        FRotationRetargetingInfo RetargetingSettings{}; // 0x250
        uint8 padding_9[0xC0]{}; // 0x380

        // Functions.
    };


}
