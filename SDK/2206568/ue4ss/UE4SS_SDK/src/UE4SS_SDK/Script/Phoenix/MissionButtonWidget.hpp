#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/IconButtonWidget.hpp>
#include <UE4SS_SDK/Script/Phoenix/MissionLogData.hpp>

namespace WSDK
{
    // Super Size: 0x4A8
    // Size: 0x558 (unaligned: 0x558, alignment: 0x8)
    class RC_UE4SS_SDK_API UMissionButtonWidget : public WSDK::UIconButtonWidget
    {
    public:
        // Properties.
        FMissionLogData MissionData{}; // 0x4A8
        bool IsFocusMission{}; // 0x550
        uint8 padding_1[0x7]{}; // 0x551

        // Functions.
    };


}
