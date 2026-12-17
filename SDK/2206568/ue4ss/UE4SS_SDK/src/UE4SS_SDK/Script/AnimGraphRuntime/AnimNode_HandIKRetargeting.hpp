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
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_HandIKRetargeting : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x120;
        }

        FAnimNode_HandIKRetargeting& operator=(const FAnimNode_HandIKRetargeting& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference RightHandFK{}; // 0xC8
        FBoneReference LeftHandFK{}; // 0xD8
        FBoneReference RightHandIK{}; // 0xE8
        FBoneReference LeftHandIK{}; // 0xF8
        TArray<FBoneReference> IKBonesToMove{}; // 0x108
        float HandFKWeight{}; // 0x118
        uint8 padding_1[0x4]{}; // 0x11C

        // Functions.
    };


}
