#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TTPropertyTrack.hpp>

namespace WSDK
{
    class UCurveLinearColor;

    // Super Size: 0x20
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTTLinearColorTrack : public WSDK::FTTPropertyTrack
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FTTLinearColorTrack& operator=(const FTTLinearColorTrack& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UCurveLinearColor* CurveLinearColor{}; // 0x20

        // Functions.
    };


}
