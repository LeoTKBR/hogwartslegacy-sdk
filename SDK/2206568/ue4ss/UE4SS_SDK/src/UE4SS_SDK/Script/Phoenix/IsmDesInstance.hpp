#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x110 (unaligned: 0x110, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FIsmDesInstance
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x110;
        }

        FIsmDesInstance& operator=(const FIsmDesInstance& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x70]{}; // 0x0
        AActor* DA{}; // 0x70
        uint8 padding_2[0x98]{}; // 0x78

        // Functions.
    };


}
