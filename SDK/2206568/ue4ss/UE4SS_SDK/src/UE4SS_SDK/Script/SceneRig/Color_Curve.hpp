#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ColorProvider.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveLinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x230 (unaligned: 0x230, alignment: 0x8)
    class RC_UE4SS_SDK_API UColor_Curve : public WSDK::UColorProvider
    {
    public:
        // Properties.
        FRuntimeCurveLinearColor Curve{}; // 0x28

        // Functions.
    };


}
