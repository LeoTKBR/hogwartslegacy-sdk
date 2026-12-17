#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTaskCondition.hpp>
#include <UE4SS_SDK/Script/Engine/EMovementMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchConditionMovementMode : public WSDK::UAblTaskCondition
    {
    public:
        // Properties.
        TEnumAsByte<EMovementMode> MovementMode{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float MinDuration{}; // 0x2C

        // Functions.
    };


}
