#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x240, alignment: 0x10)
    class RC_UE4SS_SDK_API UParallaxWindowHelper : public WSDK::USceneComponent
    {
    public:
        // Properties.
        FVector PositiveExtents{}; // 0x218
        FVector NegativeExtents{}; // 0x224
        float RotationAngle{}; // 0x230
        bool bShowDebugBox{}; // 0x234
        uint8 padding_1[0xB]{}; // 0x235

        // Functions.
    };


}
