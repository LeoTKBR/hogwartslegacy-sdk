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
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_LinkedInputPose : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x118;
        }

        FAnimNode_LinkedInputPose& operator=(const FAnimNode_LinkedInputPose& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x10
        FName Graph{}; // 0x18
        FPoseLink InputPose{}; // 0x20
        uint8 padding_1[0xE8]{}; // 0x30

        // Functions.
    };


}
