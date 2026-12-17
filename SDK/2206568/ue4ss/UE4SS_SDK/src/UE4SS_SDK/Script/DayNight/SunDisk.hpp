#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/CelestialDiskMeshParameters.hpp>
#include <UE4SS_SDK/Script/DayNight/SunDiskComputedState.hpp>
#include <UE4SS_SDK/Script/DayNight/SunDiskCorona.hpp>
#include <UE4SS_SDK/Script/DayNight/SunDiskParameters.hpp>
#include <UE4SS_SDK/Script/Weather/SunDiskOverrides.hpp>

namespace WSDK
{
    class UMaterial;
    class UMaterialInstanceDynamic;
    class UProceduralMeshComponent;

    // Super Size: 0x0
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSunDisk
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x118;
        }

        FSunDisk& operator=(const FSunDisk& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UProceduralMeshComponent* MeshComponent{}; // 0x0
        UMaterial* BaseMaterial{}; // 0x8
        UMaterialInstanceDynamic* DynamicMaterial{}; // 0x10
        FSunDiskParameters Parameters{}; // 0x18
        FSunDiskCorona Corona{}; // 0x60
        FSunDiskOverrides OverrideState{}; // 0xA8
        float OverrideStateLerpAlpha{}; // 0xBC
        FSunDiskComputedState CurrentState{}; // 0xC0
        FCelestialDiskMeshParameters MeshParameters{}; // 0x10C

        // Functions.
    };


}
