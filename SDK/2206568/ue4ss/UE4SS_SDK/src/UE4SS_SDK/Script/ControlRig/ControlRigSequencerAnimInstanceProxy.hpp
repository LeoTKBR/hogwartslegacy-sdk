#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimSequencerInstanceProxy.hpp>

namespace WSDK
{
    // Super Size: 0xA10
    // Size: 0xCC0 (unaligned: 0xCC0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FControlRigSequencerAnimInstanceProxy : public WSDK::FAnimSequencerInstanceProxy
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xCC0;
        }

        FControlRigSequencerAnimInstanceProxy& operator=(const FControlRigSequencerAnimInstanceProxy& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x2B0]{}; // 0xA10

        // Functions.
    };


}
