#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/GameVersionDetailed.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGameVersionsDetailedByType
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FGameVersionsDetailedByType& operator=(const FGameVersionsDetailedByType& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int64 Type{}; // 0x0
        TArray<FGameVersionDetailed> versions{}; // 0x8

        // Functions.
    };


}
