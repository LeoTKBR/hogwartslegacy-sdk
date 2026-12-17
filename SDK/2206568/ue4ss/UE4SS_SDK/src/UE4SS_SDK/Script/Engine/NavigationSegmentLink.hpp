#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/NavigationLinkBase.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNavigationSegmentLink : public WSDK::FNavigationLinkBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FNavigationSegmentLink& operator=(const FNavigationSegmentLink& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector LeftStart{}; // 0x30
        FVector LeftEnd{}; // 0x3C
        FVector RightStart{}; // 0x48
        FVector RightEnd{}; // 0x54

        // Functions.
    };


}
