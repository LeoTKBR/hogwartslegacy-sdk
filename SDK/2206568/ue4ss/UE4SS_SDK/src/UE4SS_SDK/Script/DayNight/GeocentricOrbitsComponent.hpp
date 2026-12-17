#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/DayNight/GeocentricOrbit.hpp>
#include <UE4SS_SDK/Script/DayNight/GeocentricOrbitResources.hpp>
#include <UE4SS_SDK/Script/DayNight/GeocentricOrbitsAdvanced.hpp>
#include <UE4SS_SDK/Script/DayNight/GeocentricOrbitsShow.hpp>
#include <UE4SS_SDK/Script/DayNight/TopographicObserver.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UStaticMesh;

    // Super Size: 0x220
    // Size: 0x550 (unaligned: 0x550, alignment: 0x10)
    class RC_UE4SS_SDK_API UGeocentricOrbitsComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        FGeocentricOrbitsShow Show{}; // 0x218
        FGeocentricOrbitsAdvanced Advanced{}; // 0x220
        uint8 padding_1[0x4]{}; // 0x254
        FDateTime ComputedForDate{}; // 0x258
        FTopographicObserver ComputedForTopographicObserver{}; // 0x260
        uint8 padding_2[0x4]{}; // 0x274
        UStaticMesh* SplineMesh{}; // 0x278
        UMaterialInterface* SunSplineMeshMaterial{}; // 0x280
        UMaterialInterface* MoonSplineMeshMaterial{}; // 0x288
        UMaterialInterface* VenusSplineMeshMaterial{}; // 0x290
        UMaterialInterface* MarsSplineMeshMaterial{}; // 0x298
        UMaterialInterface* JupiterSplineMeshMaterial{}; // 0x2A0
        UMaterialInterface* SaturnSplineMeshMaterial{}; // 0x2A8
        FGeocentricOrbit SunPath{}; // 0x2B0
        FGeocentricOrbit MoonPath{}; // 0x318
        FGeocentricOrbit VenusPath{}; // 0x380
        FGeocentricOrbit MarsPath{}; // 0x3E8
        FGeocentricOrbit JupiterPath{}; // 0x450
        FGeocentricOrbit SaturnPath{}; // 0x4B8
        FGeocentricOrbitResources OrbitResources{}; // 0x520
        uint8 padding_3[0x8]{}; // 0x548

        // Functions.
    };


}
