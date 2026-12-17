#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DynamicSplinesRuntime/ControlPoint.hpp>
#include <UE4SS_SDK/Script/DynamicSplinesRuntime/ESplineInterpMode.hpp>
#include <UE4SS_SDK/Script/DynamicSplinesRuntime/NamedBoneInfluences.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDynamicSpline
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FDynamicSpline& operator=(const FDynamicSpline& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FControlPoint> ControlPoints{}; // 0x0
        TArray<FNamedBoneInfluences> ControlPointInfluences{}; // 0x10
        TArray<float> Keys{}; // 0x20
        TArray<ESplineInterpMode> InterpModes{}; // 0x30

        // Functions.
    };


}
