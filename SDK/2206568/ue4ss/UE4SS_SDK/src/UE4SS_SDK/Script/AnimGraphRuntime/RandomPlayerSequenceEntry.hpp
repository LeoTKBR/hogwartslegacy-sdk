#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>

namespace WSDK
{
    class UAnimSequence;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRandomPlayerSequenceEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FRandomPlayerSequenceEntry& operator=(const FRandomPlayerSequenceEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAnimSequence* Sequence{}; // 0x0
        float ChanceToPlay{}; // 0x8
        int32 MinLoopCount{}; // 0xC
        int32 MaxLoopCount{}; // 0x10
        float MinPlayRate{}; // 0x14
        float MaxPlayRate{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C
        FAlphaBlend BlendIn{}; // 0x20

        // Functions.
    };


}
