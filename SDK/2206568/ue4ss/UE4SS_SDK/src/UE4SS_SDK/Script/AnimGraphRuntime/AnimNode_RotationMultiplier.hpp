#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <UE4SS_SDK/Script/Engine/EBoneAxis.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_RotationMultiplier : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FAnimNode_RotationMultiplier& operator=(const FAnimNode_RotationMultiplier& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference TargetBone{}; // 0xC8
        FBoneReference SourceBone{}; // 0xD8
        float Multiplier{}; // 0xE8
        TEnumAsByte<EBoneAxis> RotationAxisToRefer{}; // 0xEC
        bool bIsAdditive{}; // 0xED
        uint8 padding_1[0x2]{}; // 0xEE

        // Functions.
    };


}
