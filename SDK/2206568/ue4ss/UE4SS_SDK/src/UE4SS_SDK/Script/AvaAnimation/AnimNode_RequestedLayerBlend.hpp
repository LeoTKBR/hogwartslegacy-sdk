#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FAnimNode_RequestedLayerBlend : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FAnimNode_RequestedLayerBlend& operator=(const FAnimNode_RequestedLayerBlend& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink BasePose{}; // 0x10
        uint8 padding_1[0x90]{}; // 0x20

        // Functions.
    };


}
