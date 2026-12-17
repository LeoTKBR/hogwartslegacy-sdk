#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CachedLevelBounds/GameFriendlyLevelName.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class ULevel;

    // Super Size: 0x10
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FInsideOfLevel : public WSDK::FGameFriendlyLevelName
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FInsideOfLevel& operator=(const FInsideOfLevel& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<ULevel> Level{}; // 0x10
        FBox Bounds{}; // 0x18

        // Functions.
    };


}
