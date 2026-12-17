#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/OrientToSlerp.hpp>
#include <UE4SS_SDK/Script/Phoenix/PointAtComponent.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x240, alignment: 0x10)
    class RC_UE4SS_SDK_API UPointAtCameraComponent : public WSDK::UPointAtComponent
    {
    public:
        // Properties.
        FVector LocalOffset{}; // 0x220
        FOrientToSlerp Smoothing{}; // 0x22C
        uint8 padding_1[0x8]{}; // 0x238

        // Functions.
    };


}
