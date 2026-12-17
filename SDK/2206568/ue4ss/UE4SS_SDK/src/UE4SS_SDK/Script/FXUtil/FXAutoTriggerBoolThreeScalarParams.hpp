#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerBool.hpp>

namespace WSDK
{
    class UFXAutoTriggerScalar;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerBoolThreeScalarParams : public WSDK::UFXAutoTriggerBool
    {
    public:
        // Properties.
        UFXAutoTriggerScalar* A{}; // 0x28
        UFXAutoTriggerScalar* b{}; // 0x30
        UFXAutoTriggerScalar* C{}; // 0x38

        // Functions.
    };


}
