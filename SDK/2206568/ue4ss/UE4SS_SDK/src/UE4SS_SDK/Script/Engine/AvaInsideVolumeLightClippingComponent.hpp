#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/LightClippingComponent.hpp>

namespace WSDK
{
    // Super Size: 0x230
    // Size: 0x230 (unaligned: 0x230, alignment: 0x10)
    class RC_UE4SS_SDK_API UAvaInsideVolumeLightClippingComponent : public WSDK::ULightClippingComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x228

        // Functions.
    };


}
