#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationCore/Axis.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FReferenceBoneFrame
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FReferenceBoneFrame& operator=(const FReferenceBoneFrame& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference Bone{}; // 0x0
        FAxis Axis{}; // 0x10

        // Functions.
    };


}
