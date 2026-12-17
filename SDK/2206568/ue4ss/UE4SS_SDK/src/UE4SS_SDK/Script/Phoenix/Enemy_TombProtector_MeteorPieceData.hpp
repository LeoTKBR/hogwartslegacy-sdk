#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AEnemyAIWeapon;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnemy_TombProtector_MeteorPieceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FEnemy_TombProtector_MeteorPieceData& operator=(const FEnemy_TombProtector_MeteorPieceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<AEnemyAIWeapon> MeteorPtr{}; // 0x0
        uint8 padding_1[0x30]{}; // 0x8

        // Functions.
    };


}
