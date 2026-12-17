#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/Ambulatory_MobilityMode.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EMobilityModeState.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x30
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAmbulatory_Data : public WSDK::UDataAsset
    {
    public:
        // Properties.
        UCurveFloat* IdleTurnAssistCurve{}; // 0x30
        UCurveFloat* TurnAssistCurve{}; // 0x38
        UCurveFloat* SpeedCurve{}; // 0x40
        UCurveFloat* PlayRateCurve{}; // 0x48
        UCurveFloat* CPS2SpeedCurve{}; // 0x50
        TMap<TEnumAsByte<EMobilityModeState::Type>, FAmbulatory_MobilityMode> MobilityModes{}; // 0x58

        // Functions.
    };


}
