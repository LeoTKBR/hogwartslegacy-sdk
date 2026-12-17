#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/PathPointTags.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMapPath;

    // Super Size: 0x28
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMapPath : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FVector> Path{}; // 0x28
        TArray<UMapPath*> IntersectedPaths{}; // 0x38
        TArray<float> IntersectedChildTSegmentValues{}; // 0x48
        TArray<int32> IntersectedChildSegment{}; // 0x58
        TArray<float> IntersectedParentTSegmentValues{}; // 0x68
        TArray<int32> IntersectedParentSegment{}; // 0x78
        int32 ClosestPathIndexToA{}; // 0x88
        int32 ClosestPathIndexToB{}; // 0x8C
        float Length{}; // 0x90
        float Width{}; // 0x94
        uint8 padding_1[0x8]{}; // 0x98
        TArray<FPathPointTags> PathTags{}; // 0xA0

        // Functions.
    };


}
