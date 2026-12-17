#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x4)
    struct RC_UE4SS_SDK_API FClusterNode
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FClusterNode& operator=(const FClusterNode& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector BoundMin{}; // 0x0
        int32 FirstChild{}; // 0xC
        FVector BoundMax{}; // 0x10
        int32 LastChild{}; // 0x1C
        int32 FirstInstance{}; // 0x20
        int32 LastInstance{}; // 0x24
        FVector MinInstanceScale{}; // 0x28
        FVector MaxInstanceScale{}; // 0x34

        // Functions.
    };


}
