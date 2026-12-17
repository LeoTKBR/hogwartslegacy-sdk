#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_ChainHarmonics_WorkData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FRigUnit_ChainHarmonics_WorkData& operator=(const FRigUnit_ChainHarmonics_WorkData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Time{}; // 0x0
        uint8 padding_1[0x4]{}; // 0xC
        TArray<FCachedRigElement> Items{}; // 0x10
        TArray<float> Ratio{}; // 0x20
        TArray<FVector> LocalTip{}; // 0x30
        TArray<FVector> PendulumTip{}; // 0x40
        TArray<FVector> PendulumPosition{}; // 0x50
        TArray<FVector> PendulumVelocity{}; // 0x60
        TArray<FVector> HierarchyLine{}; // 0x70
        TArray<FVector> VelocityLines{}; // 0x80

        // Functions.
    };


}
