#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SplineComponent.hpp>
#include <UE4SS_SDK/Script/PathRuntime/LinearizedPath.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x580
    // Size: 0x600 (unaligned: 0x600, alignment: 0x10)
    class RC_UE4SS_SDK_API UPathComponent : public WSDK::USplineComponent
    {
    public:
        // Properties.
        FLinearizedPath LinearizedPath{}; // 0x578
        int64 UUID{}; // 0x5E0
        TArray<float> ControlPointMap{}; // 0x5E8
        uint8 padding_1[0x8]{}; // 0x5F8

        // Functions.
    };


}
