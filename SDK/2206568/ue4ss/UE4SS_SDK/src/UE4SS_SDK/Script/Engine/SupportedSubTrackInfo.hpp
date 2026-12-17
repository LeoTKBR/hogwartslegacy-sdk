#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UInterpTrack;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSupportedSubTrackInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSupportedSubTrackInfo& operator=(const FSupportedSubTrackInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<UInterpTrack> SupportedClass{}; // 0x0
        FString SubTrackName{}; // 0x8
        int32 GroupIndex{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C

        // Functions.
    };


}
