#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTaskCondition.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAblGaitSpeed.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpeedType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchConditionGaitSpeed_New : public WSDK::UAblTaskCondition
    {
    public:
        // Properties.
        TArray<EAblGaitSpeed> GaitSpeeds{}; // 0x28
        TEnumAsByte<ESpeedType::Type> SpeedType{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        float BufferSampleTime{}; // 0x3C

        // Functions.
    };


}
