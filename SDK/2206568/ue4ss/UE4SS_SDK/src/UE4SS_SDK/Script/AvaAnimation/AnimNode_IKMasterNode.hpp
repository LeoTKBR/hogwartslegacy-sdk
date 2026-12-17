#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/AnimNode_ControlRigBase.hpp>

namespace WSDK
{
    // Super Size: 0x170
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_IKMasterNode : public WSDK::FAnimNode_ControlRigBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1B0;
        }

        FAnimNode_IKMasterNode& operator=(const FAnimNode_IKMasterNode& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x30]{}; // 0x170
        float PoseBlendAlpha{}; // 0x1A0
        uint8 padding_2[0xC]{}; // 0x1A4

        // Functions.
    };


}
