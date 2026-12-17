#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EAxis.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAnimLegIKDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FAnimLegIKDefinition& operator=(const FAnimLegIKDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference IKFootBone{}; // 0x0
        FBoneReference FKFootBone{}; // 0x10
        int32 NumBonesInLimb{}; // 0x20
        float MinRotationAngle{}; // 0x24
        TEnumAsByte<EAxis::Type> FootBoneForwardAxis{}; // 0x28
        TEnumAsByte<EAxis::Type> HingeRotationAxis{}; // 0x29
        bool bEnableRotationLimit{}; // 0x2A
        bool bEnableKneeTwistCorrection{}; // 0x2B

        // Functions.
    };


}
