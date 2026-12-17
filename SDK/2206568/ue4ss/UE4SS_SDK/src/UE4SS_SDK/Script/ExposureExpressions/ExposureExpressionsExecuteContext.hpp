#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureConvert/LastRenderedExposure.hpp>
#include <UE4SS_SDK/Script/ExposureConvert/PostProcessExposureValuesEV100FinalBias.hpp>

namespace WSDK
{
    class UWorld;

    // Super Size: 0x0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExposureExpressionsExecuteContext
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC8;
        }

        FExposureExpressionsExecuteContext& operator=(const FExposureExpressionsExecuteContext& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UWorld* World{}; // 0x0
        uint32 Timestamp{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        FPostProcessExposureValuesEV100FinalBias Exposure{}; // 0x10
        FLastRenderedExposure LastExposure{}; // 0x58
        FLastRenderedExposure LastExposureFiltered{}; // 0x78
        FLastRenderedExposure LastExposureHistory{}; // 0x98
        float NightDay{}; // 0xB8
        float Overcast{}; // 0xBC
        float OutdoorsIndoors{}; // 0xC0
        float FilteredOutdoorsIndoors{}; // 0xC4

        // Functions.
    };


}
