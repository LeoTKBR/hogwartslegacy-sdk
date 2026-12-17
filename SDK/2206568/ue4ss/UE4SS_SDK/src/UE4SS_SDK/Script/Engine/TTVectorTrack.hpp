#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TTPropertyTrack.hpp>

namespace WSDK
{
    class UCurveVector;

    // Super Size: 0x20
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTTVectorTrack : public WSDK::FTTPropertyTrack
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FTTVectorTrack& operator=(const FTTVectorTrack& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UCurveVector* CurveVector{}; // 0x20

        // Functions.
    };


}
