#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/ESimulationSpace.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/SimSpaceSettings.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UPhysicsAsset;

    // Super Size: 0xC8
    // Size: 0x840 (unaligned: 0x840, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FAnimNode_RigidBody : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x840;
        }

        FAnimNode_RigidBody& operator=(const FAnimNode_RigidBody& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UPhysicsAsset* OverridePhysicsAsset{}; // 0xC8
        uint8 padding_1[0x98]{}; // 0xD0
        FVector OverrideWorldGravity{}; // 0x168
        FVector ExternalForce{}; // 0x174
        FVector ComponentLinearAccScale{}; // 0x180
        FVector ComponentLinearVelScale{}; // 0x18C
        FVector ComponentAppliedLinearAccClamp{}; // 0x198
        FSimSpaceSettings SimSpaceSettings{}; // 0x1A4
        float CachedBoundsScale{}; // 0x1E4
        FBoneReference BaseBoneRef{}; // 0x1E8
        TEnumAsByte<ECollisionChannel> OverlapChannel{}; // 0x1F8
        ESimulationSpace SimulationSpace{}; // 0x1F9
        bool bForceDisableCollisionBetweenConstraintBodies{}; // 0x1FA
        uint8 padding_2[0x1]{}; // 0x1FB
        uint8 bEnableWorldGeometry : 1{}; // 0x1FC (0x1)
        uint8 bOverrideWorldGravity : 1{}; // 0x1FC (0x2)
        uint8 bTransferBoneVelocities : 1{}; // 0x1FC (0x4)
        uint8 bFreezeIncomingPoseOnStart : 1{}; // 0x1FC (0x8)
        uint8 bClampLinearTranslationLimitToRefPose : 1{}; // 0x1FC (0x10)
        uint8 padding_3 : 1{}; // 0x1FC (0x20)
        uint8 padding_4 : 1{}; // 0x1FC (0x40)
        uint8 padding_5 : 1{}; // 0x1FC (0x80)
        uint8 padding_6[0x3]{}; // 0x1FD
        float WorldSpaceMinimumScale{}; // 0x200
        float EvaluationResetTime{}; // 0x204
        uint8 padding_7[0x638]{}; // 0x208

        // Functions.
    };


}
