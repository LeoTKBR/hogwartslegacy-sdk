#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/CelestialDiskMeshParameters.hpp>
#include <UE4SS_SDK/Script/DayNight/MoonDiskComputedState.hpp>
#include <UE4SS_SDK/Script/DayNight/MoonDiskParameters.hpp>

namespace WSDK
{
    class UMaterial;
    class UMaterialInstanceDynamic;
    class UMaterialParameterCollection;
    class UProceduralMeshComponent;

    // Super Size: 0x0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMoonDisk
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FMoonDisk& operator=(const FMoonDisk& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UProceduralMeshComponent* MeshComponent{}; // 0x0
        UMaterial* BaseMaterial{}; // 0x8
        UMaterialParameterCollection* MaterialParameterCollection{}; // 0x10
        UMaterialInstanceDynamic* DynamicMaterial{}; // 0x18
        FMoonDiskParameters Parameters{}; // 0x20
        FMoonDiskComputedState CurrentState{}; // 0x58
        FCelestialDiskMeshParameters MeshParameters{}; // 0xC4

        // Functions.
    };


}
