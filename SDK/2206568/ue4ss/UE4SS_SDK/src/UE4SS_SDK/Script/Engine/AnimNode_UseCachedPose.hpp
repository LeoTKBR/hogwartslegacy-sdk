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
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_UseCachedPose : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FAnimNode_UseCachedPose& operator=(const FAnimNode_UseCachedPose& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink LinkToCachingNode{}; // 0x10
        FName CachePoseName{}; // 0x20

        // Functions.
    };


}
