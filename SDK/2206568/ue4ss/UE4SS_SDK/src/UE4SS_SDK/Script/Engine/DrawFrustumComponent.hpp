#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x480
    // Size: 0x4A0 (unaligned: 0x4A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UDrawFrustumComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        FColor FrustumColor{}; // 0x480
        float FrustumAngle{}; // 0x484
        float FrustumAspectRatio{}; // 0x488
        float FrustumStartDist{}; // 0x48C
        float FrustumEndDist{}; // 0x490
        uint8 padding_1[0x4]{}; // 0x494
        UTexture* Texture{}; // 0x498

        // Functions.
    };


}
