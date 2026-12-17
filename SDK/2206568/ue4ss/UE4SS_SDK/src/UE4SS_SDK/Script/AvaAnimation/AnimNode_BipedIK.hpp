#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/PoseUtilityBipedController.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x200 (unaligned: 0x200, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_BipedIK : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x200;
        }

        FAnimNode_BipedIK& operator=(const FAnimNode_BipedIK& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink BasePose{}; // 0x10
        FPoseUtilityBipedController ControlParameters{}; // 0x20

        // Functions.
    };


}
