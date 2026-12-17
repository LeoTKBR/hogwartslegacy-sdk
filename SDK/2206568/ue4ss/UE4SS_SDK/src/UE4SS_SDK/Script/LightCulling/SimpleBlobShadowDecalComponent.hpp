#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DecalComponent.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMaterialInterface;

    // Super Size: 0x570
    // Size: 0x5B0 (unaligned: 0x5B0, alignment: 0x10)
    class RC_UE4SS_SDK_API USimpleBlobShadowDecalComponent : public WSDK::UDecalComponent
    {
    public:
        // Properties.
        float Scale{}; // 0x568
        float ZTweak{}; // 0x56C
        float MaxDrawDistance{}; // 0x570
        float InAirFadeDistanceStart{}; // 0x574
        float InAirFadeDistance{}; // 0x578
        float MinOpacityDistance{}; // 0x57C
        float MinOpacity{}; // 0x580
        float MaxOpacityDistance{}; // 0x584
        float MaxOpacity{}; // 0x588
        bool bUseBoundsCenter{}; // 0x58C
        uint8 padding_1[0x3]{}; // 0x58D
        UMaterialInterface* DefaultDecalMaterial{}; // 0x590
        UMaterialInstanceDynamic* DecalMID{}; // 0x598
        bool bEnabled{}; // 0x5A0
        uint8 padding_2[0xF]{}; // 0x5A1

        // Functions.
    };


}
