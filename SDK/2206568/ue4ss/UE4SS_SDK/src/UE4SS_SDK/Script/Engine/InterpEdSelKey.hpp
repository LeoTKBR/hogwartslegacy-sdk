#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UInterpGroup;
    class UInterpTrack;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInterpEdSelKey
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FInterpEdSelKey& operator=(const FInterpEdSelKey& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UInterpGroup* Group{}; // 0x0
        UInterpTrack* Track{}; // 0x8
        int32 KeyIndex{}; // 0x10
        float UnsnappedPosition{}; // 0x14

        // Functions.
    };


}
