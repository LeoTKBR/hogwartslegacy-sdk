#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcPathSpec.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_PathSpec.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNPC_PathSpec
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FNPC_PathSpec& operator=(const FNPC_PathSpec& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ENPC_PathSpec Type{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FOdcPathSpec PathSpec{}; // 0x8

        // Functions.
    };


}
