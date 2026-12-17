#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_MakeDynamicAdditive : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FAnimNode_MakeDynamicAdditive& operator=(const FAnimNode_MakeDynamicAdditive& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink Base{}; // 0x10
        FPoseLink Additive{}; // 0x20
        bool bMeshSpaceAdditive{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
