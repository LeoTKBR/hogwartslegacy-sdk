#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerScalarSingleParam.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerScalarRemapUnclamped : public WSDK::UFXAutoTriggerScalarSingleParam
    {
    public:
        // Properties.
        FVector2D InputRange{}; // 0x30
        FVector2D OutputRange{}; // 0x38

        // Functions.
    };


}
