#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_SpringBone : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x128;
        }

        FAnimNode_SpringBone& operator=(const FAnimNode_SpringBone& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference SpringBone{}; // 0xC8
        float MaxDisplacement{}; // 0xD8
        float SpringStiffness{}; // 0xDC
        float SpringDamping{}; // 0xE0
        float ErrorResetThresh{}; // 0xE4
        uint8 padding_1[0x3C]{}; // 0xE8
        uint8 bLimitDisplacement : 1{}; // 0x124 (0x1)
        uint8 bTranslateX : 1{}; // 0x124 (0x2)
        uint8 bTranslateY : 1{}; // 0x124 (0x4)
        uint8 bTranslateZ : 1{}; // 0x124 (0x8)
        uint8 bRotateX : 1{}; // 0x124 (0x10)
        uint8 bRotateY : 1{}; // 0x124 (0x20)
        uint8 bRotateZ : 1{}; // 0x124 (0x40)
        uint8 padding_2[0x3]{}; // 0x125

        // Functions.
    };


}
