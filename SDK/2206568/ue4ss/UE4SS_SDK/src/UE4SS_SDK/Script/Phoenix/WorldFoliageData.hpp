#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETileState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UWorld;

    // Super Size: 0x0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldFoliageData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FWorldFoliageData& operator=(const FWorldFoliageData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UWorld> Level{}; // 0x0
        FVector LevelBoundsLocation{}; // 0x28
        FBox LevelBoundsMinMax{}; // 0x34
        float LevelBoundsRadius{}; // 0x50
        uint8 padding_1[0x1C]{}; // 0x54
        TArray<FTransform> FoliageTransforms{}; // 0x70
        TArray<int32> ComponentAssignedTo{}; // 0x80
        TArray<int32> AddedInstancesIndex{}; // 0x90
        TArray<int32> TypeIndex{}; // 0xA0
        FString LevelName{}; // 0xB0
        int32 NumInstances{}; // 0xC0
        int32 NumAddedInstances{}; // 0xC4
        bool bNeedsUpdate{}; // 0xC8
        ETileState CurrentState{}; // 0xC9
        uint8 padding_2[0x26]{}; // 0xCA

        // Functions.
    };


}
