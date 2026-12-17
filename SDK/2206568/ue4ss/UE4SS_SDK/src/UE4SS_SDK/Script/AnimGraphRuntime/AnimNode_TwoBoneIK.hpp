#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/BoneSocketTarget.hpp>
#include <UE4SS_SDK/Script/AnimationCore/Axis.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <UE4SS_SDK/Script/Engine/EBoneControlSpace.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FAnimNode_TwoBoneIK : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1E0;
        }

        FAnimNode_TwoBoneIK& operator=(const FAnimNode_TwoBoneIK& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference IKBone{}; // 0xC8
        float StartStretchRatio{}; // 0xD8
        float MaxStretchScale{}; // 0xDC
        FVector EffectorLocation{}; // 0xE0
        uint8 padding_1[0x4]{}; // 0xEC
        FBoneSocketTarget EffectorTarget{}; // 0xF0
        FVector JointTargetLocation{}; // 0x150
        uint8 padding_2[0x4]{}; // 0x15C
        FBoneSocketTarget JointTarget{}; // 0x160
        FAxis TwistAxis{}; // 0x1C0
        TEnumAsByte<EBoneControlSpace> EffectorLocationSpace{}; // 0x1D0
        TEnumAsByte<EBoneControlSpace> JointTargetLocationSpace{}; // 0x1D1
        uint8 bAllowStretching : 1{}; // 0x1D2 (0x1)
        uint8 bTakeRotationFromEffectorSpace : 1{}; // 0x1D2 (0x2)
        uint8 bMaintainEffectorRelRot : 1{}; // 0x1D2 (0x4)
        uint8 bAllowTwist : 1{}; // 0x1D2 (0x8)
        uint8 padding_3[0xD]{}; // 0x1D3

        // Functions.
    };


}
