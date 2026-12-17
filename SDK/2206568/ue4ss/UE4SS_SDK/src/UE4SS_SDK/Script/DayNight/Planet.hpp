#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UProceduralMeshComponent;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPlanet
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FPlanet& operator=(const FPlanet& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UProceduralMeshComponent* MeshComponent{}; // 0x0
        UMaterialInstanceDynamic* DynamicMaterial{}; // 0x8
        FName Name{}; // 0x10
        FLinearColor Color{}; // 0x18
        float Brightness{}; // 0x28
        float DayModulate{}; // 0x2C
        float SizeModulate{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
