#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerLinearColor.hpp>

namespace WSDK
{
    class UFXAutoTriggerBool;
    class UFXAutoTriggerLinearColor;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerLinearSelectColor : public WSDK::UFXAutoTriggerLinearColor
    {
    public:
        // Properties.
        UFXAutoTriggerBool* Condition{}; // 0x28
        UFXAutoTriggerLinearColor* ColorTrue{}; // 0x30
        UFXAutoTriggerLinearColor* ColorFalse{}; // 0x38

        // Functions.
    };


}
