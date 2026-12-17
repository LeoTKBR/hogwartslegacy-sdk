#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x160 (unaligned: 0x160, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FAnimNode_EyeTarget : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x160;
        }

        FAnimNode_EyeTarget& operator=(const FAnimNode_EyeTarget& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink BasePose{}; // 0x10
        uint8 padding_1[0x20]{}; // 0x20
        int32 LODThreshold{}; // 0x40
        uint8 padding_2[0x11C]{}; // 0x44

        // Functions.
    };


}
