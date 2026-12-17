#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_AttackSpecificData.hpp>

namespace WSDK
{
    // Super Size: 0x1
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnemy_BallisticData : public WSDK::FEnemy_AttackSpecificData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FEnemy_BallisticData& operator=(const FEnemy_BallisticData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x3]{}; // 0x1
        float OverrideGravity{}; // 0x4
        float ArcParam{}; // 0x8
        float DilateMult{}; // 0xC

        // Functions.
    };


}
