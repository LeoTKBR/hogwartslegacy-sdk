#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/RandomPlayerSequenceEntry.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_RandomPlayer : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FAnimNode_RandomPlayer& operator=(const FAnimNode_RandomPlayer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FRandomPlayerSequenceEntry> Entries{}; // 0x10
        uint8 padding_1[0x50]{}; // 0x20
        bool bShuffleMode{}; // 0x70
        uint8 padding_2[0x7]{}; // 0x71

        // Functions.
    };


}
