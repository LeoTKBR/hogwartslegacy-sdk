#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerScalar.hpp>

namespace WSDK
{
    class UFXAutoTriggerBool;
    class UFXAutoTriggerScalar;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerScalarFromBoolSelect : public WSDK::UFXAutoTriggerScalar
    {
    public:
        // Properties.
        UFXAutoTriggerBool* Condition{}; // 0x28
        UFXAutoTriggerScalar* TrueValue{}; // 0x30
        UFXAutoTriggerScalar* FalseValue{}; // 0x38

        // Functions.
    };


}
