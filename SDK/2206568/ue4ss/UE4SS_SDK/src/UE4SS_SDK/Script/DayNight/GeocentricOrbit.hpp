#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/GeocentricOrbitResources.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class USceneComponent;
    class USplineComponent;
    class USplineMeshComponent;

    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGeocentricOrbit
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FGeocentricOrbit& operator=(const FGeocentricOrbit& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGeocentricOrbitResources Resources{}; // 0x0
        USplineComponent* Spline{}; // 0x28
        USceneComponent* SplineMeshRoot{}; // 0x30
        TArray<USceneComponent*> Extras{}; // 0x38
        TArray<UMaterialInstanceDynamic*> DynamicMaterials{}; // 0x48
        TArray<USplineMeshComponent*> SplineMeshes{}; // 0x58

        // Functions.
    };


}
