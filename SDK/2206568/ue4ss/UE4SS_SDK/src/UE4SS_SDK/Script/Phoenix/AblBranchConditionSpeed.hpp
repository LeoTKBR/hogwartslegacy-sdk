#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBranchCondition.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpeedInclusivity.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpeedType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchConditionSpeed : public WSDK::UAblBranchCondition
    {
    public:
        // Properties.
        TEnumAsByte<ESpeedType::Type> SpeedType{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FVector2D SpeedRange{}; // 0x34
        TEnumAsByte<ESpeedInclusivity::Type> Inclusivity{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D

        // Functions.
    };


}
