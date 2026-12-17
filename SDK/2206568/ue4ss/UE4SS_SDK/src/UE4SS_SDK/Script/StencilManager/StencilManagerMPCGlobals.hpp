#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FStencilManagerMPCGlobals
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FStencilManagerMPCGlobals& operator=(const FStencilManagerMPCGlobals& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float GlobalBrightnessMod{}; // 0x0
        float OutdoorsDaytimeBoost_DEPRICATED{}; // 0x4
        bool bPlayerNearFadeDisable{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9

        // Functions.
    };


}
