#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/CelestialHaloMeshParameters.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UProceduralMeshComponent;

    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSunDiskCorona
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FSunDiskCorona& operator=(const FSunDiskCorona& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UProceduralMeshComponent* MeshComponent{}; // 0x0
        UMaterialInterface* BaseMaterial{}; // 0x8
        UMaterialInstanceDynamic* DynamicMaterial{}; // 0x10
        UCurveFloat* BrightnessCurve{}; // 0x18
        UCurveFloat* AlphaCurve{}; // 0x20
        UCurveFloat* ScaleCurve{}; // 0x28
        FCelestialHaloMeshParameters MeshParameters{}; // 0x30
        bool bEnabled{}; // 0x40
        uint8 padding_1[0x7]{}; // 0x41

        // Functions.
    };


}
