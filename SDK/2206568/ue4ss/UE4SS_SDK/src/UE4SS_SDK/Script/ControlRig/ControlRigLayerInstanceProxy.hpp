#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstanceProxy.hpp>

namespace WSDK
{
    // Super Size: 0x770
    // Size: 0x810 (unaligned: 0x810, alignment: 0x10)
    struct RC_UE4SS_SDK_API FControlRigLayerInstanceProxy : public WSDK::FAnimInstanceProxy
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x810;
        }

        FControlRigLayerInstanceProxy& operator=(const FControlRigLayerInstanceProxy& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0xA0]{}; // 0x770

        // Functions.
    };


}
