#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/DayNight/MilkyWayCorrection.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UStaticMesh;
    class UStaticMeshComponent;

    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMilkyWay
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FMilkyWay& operator=(const FMilkyWay& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UStaticMesh* Mesh{}; // 0x0
        UStaticMeshComponent* MeshComponent{}; // 0x8
        TArray<UMaterialInterface*> OriginalMaterials{}; // 0x10
        TArray<UMaterialInstanceDynamic*> DynamicMaterials{}; // 0x20
        float BaseBrightness{}; // 0x30
        float Contrast{}; // 0x34
        float Desaturation{}; // 0x38
        FLinearColor SolidColor{}; // 0x3C
        float SolidColorBlend{}; // 0x4C
        float AlphaEdgePower{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54
        UCurveFloat* MoonBrightnessModifier{}; // 0x58
        UCurveFloat* MoonFadePower{}; // 0x60
        FMilkyWayCorrection Correction{}; // 0x68
        bool bCorrection{}; // 0x78
        uint8 padding_2[0x7]{}; // 0x79

        // Functions.
    };


}
