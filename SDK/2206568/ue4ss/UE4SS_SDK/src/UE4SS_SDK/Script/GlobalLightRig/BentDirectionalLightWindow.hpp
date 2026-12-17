#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x230 (unaligned: 0x230, alignment: 0x10)
    class RC_UE4SS_SDK_API UBentDirectionalLightWindow : public WSDK::USceneComponent
    {
    public:
        // Properties.
        float TopBottomAngle{}; // 0x218
        float LeftRightAngle{}; // 0x21C
        float CosineTopBottomAngle{}; // 0x220
        float CosineLeftRightAngle{}; // 0x224
        float WindowBaseAngle{}; // 0x228
        bool bEnabled{}; // 0x22C
        uint8 padding_1[0x3]{}; // 0x22D

        // Functions.
    };


}
