#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AttackLocSource.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnemy_MoveStopData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FEnemy_MoveStopData& operator=(const FEnemy_MoveStopData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EEnemy_AttackLocSource AttackLocSource{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float MaxHeadingChange{}; // 0x4
        float MaxDistanceChange{}; // 0x8

        // Functions.
    };


}
