#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UStaticMeshComponent;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSwarmer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FSwarmer& operator=(const FSwarmer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UStaticMeshComponent* Mesh{}; // 0x0
        uint8 padding_1[0x20]{}; // 0x8

        // Functions.
    };


}
