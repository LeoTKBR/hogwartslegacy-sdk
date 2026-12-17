#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMeshComponent.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereSkyOnlyParameters.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x520
    // Size: 0x590 (unaligned: 0x590, alignment: 0x10)
    class RC_UE4SS_SDK_API USkyOnlyComponent : public WSDK::UStaticMeshComponent
    {
    public:
        // Properties.
        UMaterialInterface* SingleDirectionalLightMaterial{}; // 0x518
        UMaterialInterface* DualDirectionalLightMaterial{}; // 0x520
        FSkyAtmosphereSkyOnlyParameters Parameters{}; // 0x528
        UMaterialInterface* SingleDirectionalLightMaterialOverride{}; // 0x578
        UMaterialInterface* DualDirectionalLightMaterialOverride{}; // 0x580
        uint8 padding_1[0x8]{}; // 0x588

        // Functions.
    };


}
