#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerScalarSingleParam.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerScalarClampConstant : public WSDK::UFXAutoTriggerScalarSingleParam
    {
    public:
        // Properties.
        float Minimum{}; // 0x30
        float Maximum{}; // 0x34

        // Functions.
    };


}
