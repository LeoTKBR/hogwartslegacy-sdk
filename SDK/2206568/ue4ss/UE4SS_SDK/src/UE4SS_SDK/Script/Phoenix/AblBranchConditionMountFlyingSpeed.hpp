#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBranchCondition.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMountFlyingGait.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpeedType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchConditionMountFlyingSpeed : public WSDK::UAblBranchCondition
    {
    public:
        // Properties.
        TArray<EMountFlyingGait> FlyingGaits{}; // 0x30
        TEnumAsByte<ESpeedType::Type> SpeedType{}; // 0x40
        uint8 padding_1[0x3]{}; // 0x41
        float BufferSampleTime{}; // 0x44

        // Functions.
    };


}
