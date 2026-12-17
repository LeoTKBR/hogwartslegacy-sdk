#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SplineComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/TrainNavRenderSplines.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x580
    // Size: 0x590 (unaligned: 0x590, alignment: 0x10)
    class RC_UE4SS_SDK_API UTrainNavigationSplineComponent : public WSDK::USplineComponent
    {
    public:
        // Properties.
        TArray<FTrainNavRenderSplines> GeometryTrackSplines{}; // 0x578
        uint8 padding_1[0x8]{}; // 0x588

        // Functions.
    };


}
