#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_FitChainToCurve_WorkData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FRigUnit_FitChainToCurve_WorkData& operator=(const FRigUnit_FitChainToCurve_WorkData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float ChainLength{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        TArray<FVector> ItemPositions{}; // 0x8
        TArray<float> ItemSegments{}; // 0x18
        TArray<FVector> CurvePositions{}; // 0x28
        TArray<float> CurveSegments{}; // 0x38
        TArray<FCachedRigElement> CachedItems{}; // 0x48
        TArray<int32> ItemRotationA{}; // 0x58
        TArray<int32> ItemRotationB{}; // 0x68
        TArray<float> ItemRotationT{}; // 0x78
        TArray<FTransform> ItemLocalTransforms{}; // 0x88

        // Functions.
    };


}
