#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerLinearColor.hpp>

namespace WSDK
{
    class UFXAutoTriggerLinearColor;
    class UFXAutoTriggerScalar;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerLinearScaleColor : public WSDK::UFXAutoTriggerLinearColor
    {
    public:
        // Properties.
        UFXAutoTriggerLinearColor* Color{}; // 0x28
        UFXAutoTriggerScalar* Scale{}; // 0x30

        // Functions.
    };


}
