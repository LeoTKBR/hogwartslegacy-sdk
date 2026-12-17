#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerLinearColor.hpp>

namespace WSDK
{
    class UFXAutoTriggerBool;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerLinearSelectColorConst : public WSDK::UFXAutoTriggerLinearColor
    {
    public:
        // Properties.
        UFXAutoTriggerBool* Condition{}; // 0x28
        FLinearColor ColorTrue{}; // 0x30
        FLinearColor ColorFalse{}; // 0x40

        // Functions.
    };


}
