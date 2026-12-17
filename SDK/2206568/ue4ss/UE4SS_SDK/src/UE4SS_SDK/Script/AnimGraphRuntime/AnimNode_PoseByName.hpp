#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_PoseHandler.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_PoseByName : public WSDK::FAnimNode_PoseHandler
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FAnimNode_PoseByName& operator=(const FAnimNode_PoseByName& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName PoseName{}; // 0x80
        float PoseWeight{}; // 0x88
        uint8 padding_1[0xC]{}; // 0x8C

        // Functions.
    };


}
