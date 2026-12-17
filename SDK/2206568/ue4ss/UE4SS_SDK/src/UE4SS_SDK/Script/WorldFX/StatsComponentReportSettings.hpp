#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStatsComponentReportSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FStatsComponentReportSettings& operator=(const FStatsComponentReportSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FString> Args{}; // 0x0
        uint32 TotalReports{}; // 0x10
        uint32 FrameDelay{}; // 0x14

        // Functions.
    };


}
