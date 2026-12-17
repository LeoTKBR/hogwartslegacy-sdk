#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimPhysPlanarLimit.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/RotationLimit.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EAxis.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <UE4SS_SDK/Script/Engine/InputScaleBiasClamp.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0x260 (unaligned: 0x260, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FAnimNode_Trail : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x260;
        }

        FAnimNode_Trail& operator=(const FAnimNode_Trail& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x38]{}; // 0xC8
        FBoneReference TrailBone{}; // 0x100
        int32 ChainLength{}; // 0x110
        TEnumAsByte<EAxis::Type> ChainBoneAxis{}; // 0x114
        uint8 bInvertChainBoneAxis : 1{}; // 0x115 (0x1)
        uint8 bLimitStretch : 1{}; // 0x115 (0x2)
        uint8 bLimitRotation : 1{}; // 0x115 (0x4)
        uint8 bUsePlanarLimit : 1{}; // 0x115 (0x8)
        uint8 bActorSpaceFakeVel : 1{}; // 0x115 (0x10)
        uint8 bReorientParentToChild : 1{}; // 0x115 (0x20)
        uint8 padding_2 : 1{}; // 0x115 (0x40)
        uint8 padding_3 : 1{}; // 0x115 (0x80)
        uint8 padding_4[0x2]{}; // 0x116
        float MaxDeltaTime{}; // 0x118
        float RelaxationSpeedScale{}; // 0x11C
        FRuntimeFloatCurve TrailRelaxationSpeed{}; // 0x120
        FInputScaleBiasClamp RelaxationSpeedScaleInputProcessor{}; // 0x1A8
        TArray<FRotationLimit> RotationLimits{}; // 0x1D8
        TArray<FVector> RotationOffsets{}; // 0x1E8
        TArray<FAnimPhysPlanarLimit> PlanarLimits{}; // 0x1F8
        float StretchLimit{}; // 0x208
        FVector FakeVelocity{}; // 0x20C
        FBoneReference BaseJoint{}; // 0x218
        float LastBoneRotationAnimAlphaBlend{}; // 0x228
        uint8 padding_5[0x34]{}; // 0x22C

        // Functions.
    };


}
