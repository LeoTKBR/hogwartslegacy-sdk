#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerScalar.hpp>

namespace WSDK
{
    class UFXAutoTriggerBool;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerScalarFromBool : public WSDK::UFXAutoTriggerScalar
    {
    public:
        // Properties.
        UFXAutoTriggerBool* Condition{}; // 0x28
        float TrueValue{}; // 0x30
        float FalseValue{}; // 0x34

        // Functions.
    };


}
