#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/ERBFDistanceMethod.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/ERBFFunctionType.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/ERBFNormalizeMethod.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/ERBFSolverType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EBoneAxis.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRBFParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FRBFParams& operator=(const FRBFParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 TargetDimensions{}; // 0x0
        ERBFSolverType SolverType{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5
        float Radius{}; // 0x8
        bool bAutomaticRadius{}; // 0xC
        ERBFFunctionType Function{}; // 0xD
        ERBFDistanceMethod DistanceMethod{}; // 0xE
        TEnumAsByte<EBoneAxis> TwistAxis{}; // 0xF
        float WeightThreshold{}; // 0x10
        ERBFNormalizeMethod NormalizeMethod{}; // 0x14
        uint8 padding_2[0x3]{}; // 0x15
        FVector MedianReference{}; // 0x18
        float MedianMin{}; // 0x24
        float MedianMax{}; // 0x28

        // Functions.
    };


}
