#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraOutlinerCaptureSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FNiagaraOutlinerCaptureSettings& operator=(const FNiagaraOutlinerCaptureSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bTriggerCapture{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        uint32 CaptureDelayFrames{}; // 0x4
        bool bGatherPerfData{}; // 0x8
        uint8 padding_2[0x3]{}; // 0x9

        // Functions.
    };


}
