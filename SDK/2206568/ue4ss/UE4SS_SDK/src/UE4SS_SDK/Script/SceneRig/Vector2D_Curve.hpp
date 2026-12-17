#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/Vector2DProvider.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveVector2D.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UVector2D_Curve : public WSDK::UVector2DProvider
    {
    public:
        // Properties.
        FRuntimeCurveVector2D Curve{}; // 0x28

        // Functions.
    };


}
