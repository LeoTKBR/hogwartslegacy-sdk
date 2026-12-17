#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGlobalLightGroupsTimeHMS
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FGlobalLightGroupsTimeHMS& operator=(const FGlobalLightGroupsTimeHMS& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Hour{}; // 0x0
        int32 Minute{}; // 0x4
        int32 Second{}; // 0x8
        float VarianceMinutesMin{}; // 0xC
        float VarianceMinutesMax{}; // 0x10

        // Functions.
    };


}
