#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/SolverBreakingData.hpp>
#include <UE4SS_SDK/Script/Chaos/SolverCollisionData.hpp>
#include <UE4SS_SDK/Script/Chaos/SolverTrailingData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRecordedFrame
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB8;
        }

        FRecordedFrame& operator=(const FRecordedFrame& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FTransform> Transforms{}; // 0x0
        TArray<int32> TransformIndices{}; // 0x10
        TArray<int32> PreviousTransformIndices{}; // 0x20
        TArray<bool> DisabledFlags{}; // 0x30
        TArray<FSolverCollisionData> Collisions{}; // 0x40
        TArray<FSolverBreakingData> Breakings{}; // 0x50
        TSet<FSolverTrailingData> Trailings{}; // 0x60
        float Timestamp{}; // 0xB0
        uint8 padding_1[0x4]{}; // 0xB4

        // Functions.
    };


}
