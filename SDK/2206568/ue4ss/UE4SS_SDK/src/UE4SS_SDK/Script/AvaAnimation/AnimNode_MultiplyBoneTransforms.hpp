#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_MultiplyBoneTransforms : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FAnimNode_MultiplyBoneTransforms& operator=(const FAnimNode_MultiplyBoneTransforms& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference SourceBone{}; // 0xC8
        TArray<FBoneReference> TargetBones{}; // 0xD8
        bool bInvert{}; // 0xE8
        uint8 padding_1[0x7]{}; // 0xE9

        // Functions.
    };


}
