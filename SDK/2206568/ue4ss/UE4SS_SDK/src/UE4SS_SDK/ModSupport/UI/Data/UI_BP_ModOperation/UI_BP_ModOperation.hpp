#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreRatingVoteDirection.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2 (unaligned: 0x2, alignment: 0x1)
    struct RC_UE4SS_SDK_API FUI_BP_ModOperation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2;
        }

        FUI_BP_ModOperation& operator=(const FUI_BP_ModOperation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool Reported_3_6BD9D6AB4A1A195F053D9B8FA6B04C41{}; // 0x0
        ECFCoreRatingVoteDirection RatedDirection_8_26DAC0134F2E7C7CC57884A465EE4C0B{}; // 0x1

        // Functions.
    };


}
