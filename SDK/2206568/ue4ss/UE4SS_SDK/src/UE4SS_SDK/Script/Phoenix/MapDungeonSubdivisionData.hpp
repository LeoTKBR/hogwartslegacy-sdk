#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMapDungeonSubdivisionData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FMapDungeonSubdivisionData& operator=(const FMapDungeonSubdivisionData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float PerceptionRadius{}; // 0x0
        float ZoomFactor{}; // 0x4
        FString Owner{}; // 0x8

        // Functions.
    };


}
