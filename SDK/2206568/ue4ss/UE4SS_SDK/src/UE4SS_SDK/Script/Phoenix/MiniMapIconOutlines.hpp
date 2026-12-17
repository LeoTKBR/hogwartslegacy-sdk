#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMiniMapIconOutlines : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMiniMapIconOutlines& operator=(const FMiniMapIconOutlines& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString IconName{}; // 0x8
        FString OutlineName{}; // 0x18

        // Functions.
    };


}
