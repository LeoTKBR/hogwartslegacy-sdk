#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Mercuna/MercunaNavUsageTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMercunaPawnUsageFlags
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FMercunaPawnUsageFlags& operator=(const FMercunaPawnUsageFlags& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMercunaNavUsageTypes RequiredUsageFlags{}; // 0x0
        FMercunaNavUsageTypes AllowedUsageFlags{}; // 0x4

        // Functions.
    };


}
