#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerLinearColor.hpp>

namespace WSDK
{
    class UCurveLinearColor;
    class UFXAutoTriggerScalar;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerLinearColorCurve : public WSDK::UFXAutoTriggerLinearColor
    {
    public:
        // Properties.
        UCurveLinearColor* Curve{}; // 0x28
        UFXAutoTriggerScalar* XAxis{}; // 0x30

        // Functions.
    };


}
