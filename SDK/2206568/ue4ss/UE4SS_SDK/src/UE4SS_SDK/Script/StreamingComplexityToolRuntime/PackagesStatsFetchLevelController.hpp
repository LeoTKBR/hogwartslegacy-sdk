#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UPackageStatsCaptureSettings;
    class UWorldStructureDescGenerator;

    // Super Size: 0x248
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API APackagesStatsFetchLevelController : public WSDK::AActor
    {
    public:
        // Properties.
        UPackageStatsCaptureSettings* PackageStatsCaptureSettings{}; // 0x248
        uint8 padding_1[0x90]{}; // 0x250
        UWorldStructureDescGenerator* WorldStructureGenerator{}; // 0x2E0
        uint8 padding_2[0x18]{}; // 0x2E8

        // Functions.
    };


}
