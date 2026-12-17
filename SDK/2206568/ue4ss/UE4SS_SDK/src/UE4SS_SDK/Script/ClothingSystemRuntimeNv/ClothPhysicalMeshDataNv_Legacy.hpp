#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeInterface/ClothPhysicalMeshDataBase_Legacy.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xE0
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UClothPhysicalMeshDataNv_Legacy : public WSDK::UClothPhysicalMeshDataBase_Legacy
    {
    public:
        // Properties.
        TArray<float> MaxDistances{}; // 0xE0
        TArray<float> BackstopDistances{}; // 0xF0
        TArray<float> BackstopRadiuses{}; // 0x100
        TArray<float> AnimDriveMultipliers{}; // 0x110

        // Functions.
    };


}
