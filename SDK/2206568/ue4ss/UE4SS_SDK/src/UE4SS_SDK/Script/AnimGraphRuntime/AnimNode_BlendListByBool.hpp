#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_BlendListBase.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_BlendListByBool : public WSDK::FAnimNode_BlendListBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FAnimNode_BlendListByBool& operator=(const FAnimNode_BlendListByBool& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bActiveValue{}; // 0x98
        uint8 padding_1[0x7]{}; // 0x99

        // Functions.
    };


}
