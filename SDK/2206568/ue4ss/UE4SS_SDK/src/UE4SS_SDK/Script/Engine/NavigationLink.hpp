#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/NavigationLinkBase.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNavigationLink : public WSDK::FNavigationLinkBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FNavigationLink& operator=(const FNavigationLink& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Left{}; // 0x30
        FVector Right{}; // 0x3C

        // Functions.
    };


}
