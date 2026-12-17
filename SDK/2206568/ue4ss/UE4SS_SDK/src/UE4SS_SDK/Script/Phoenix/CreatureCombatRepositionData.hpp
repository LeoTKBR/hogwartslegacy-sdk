#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureCombatData.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreatureCombatRepositionData : public WSDK::UCreatureCombatData
    {
    public:
        // Properties.
        FVector2D RepositionDistanceRange{}; // 0x38

        // Functions.
    };


}
