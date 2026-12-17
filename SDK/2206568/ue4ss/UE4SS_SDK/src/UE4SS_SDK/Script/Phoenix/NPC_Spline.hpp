#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UArrowComponent;
    class USplineComponent;

    // Super Size: 0x248
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API ANPC_Spline : public WSDK::AActor
    {
    public:
        // Properties.
        bool bDrawUpArrows{}; // 0x248
        uint8 padding_1[0x7]{}; // 0x249
        USplineComponent* SplineComponent{}; // 0x250
        TArray<UArrowComponent*> PointUpArrows{}; // 0x258

        // Functions.
    };


}
