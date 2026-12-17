#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_CustomizableCharacterEyeCap : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FAnimNode_CustomizableCharacterEyeCap& operator=(const FAnimNode_CustomizableCharacterEyeCap& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink BasePose{}; // 0x10
        int32 LODThreshold{}; // 0x20
        float BlinkCap{}; // 0x24
        uint8 padding_1[0x50]{}; // 0x28

        // Functions.
    };


}
