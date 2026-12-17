#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WInstrumentedProfilersSettings/EWInstrumentedProfilerAvailabilitySettings.hpp>
#include <UE4SS_SDK/Script/WInstrumentedProfilersSettings/EWInstrumentedProfilerCategorySettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWInstrumentedProfilerCategoryAvailability
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FWInstrumentedProfilerCategoryAvailability& operator=(const FWInstrumentedProfilerCategoryAvailability& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EWInstrumentedProfilerCategorySettings Category{}; // 0x0
        EWInstrumentedProfilerAvailabilitySettings Availability{}; // 0x4

        // Functions.
    };


}
