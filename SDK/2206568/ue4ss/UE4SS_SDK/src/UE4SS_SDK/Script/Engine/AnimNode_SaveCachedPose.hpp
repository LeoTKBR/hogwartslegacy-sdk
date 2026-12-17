#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_SaveCachedPose : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x158;
        }

        FAnimNode_SaveCachedPose& operator=(const FAnimNode_SaveCachedPose& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink Pose{}; // 0x10
        FName CachePoseName{}; // 0x20
        uint8 padding_1[0x130]{}; // 0x28

        // Functions.
    };


}
