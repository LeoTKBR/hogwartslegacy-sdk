#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTimeLerp
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FTimeLerp& operator=(const FTimeLerp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRichCurve ChangeCurve{}; // 0x0
        FDateTime StartTime{}; // 0x80
        float Age{}; // 0x88
        float CurveDuration{}; // 0x8C
        float bEaseOut{}; // 0x90
        uint8 padding_1[0x4]{}; // 0x94

        // Functions.
    };


}
