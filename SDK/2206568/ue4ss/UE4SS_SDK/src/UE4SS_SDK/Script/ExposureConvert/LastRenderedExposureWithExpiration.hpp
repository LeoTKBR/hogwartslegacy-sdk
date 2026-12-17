#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureConvert/LastRenderedExposure.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLastRenderedExposureWithExpiration : public WSDK::FLastRenderedExposure
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FLastRenderedExposureWithExpiration& operator=(const FLastRenderedExposureWithExpiration& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int64 MaxAge{}; // 0x20

        // Functions.
    };


}
