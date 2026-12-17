#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UNPC_MobilitySpeedChoice;

    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNPC_MobilitySpeedData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FNPC_MobilitySpeedData& operator=(const FNPC_MobilitySpeedData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UNPC_MobilitySpeedChoice* SpeedChoice{}; // 0x0

        // Functions.
    };


}
