#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/KBoxElem.hpp>
#include <UE4SS_SDK/Script/Engine/KConvexElem.hpp>
#include <UE4SS_SDK/Script/Engine/KSphereElem.hpp>
#include <UE4SS_SDK/Script/Engine/KSphylElem.hpp>
#include <UE4SS_SDK/Script/Engine/KTaperedCapsuleElem.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FKAggregateGeom
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FKAggregateGeom& operator=(const FKAggregateGeom& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FKSphereElem> SphereElems{}; // 0x0
        TArray<FKBoxElem> BoxElems{}; // 0x10
        TArray<FKSphylElem> SphylElems{}; // 0x20
        TArray<FKConvexElem> ConvexElems{}; // 0x30
        TArray<FKTaperedCapsuleElem> TaperedCapsuleElems{}; // 0x40
        uint8 padding_1[0x8]{}; // 0x50

        // Functions.
    };


}
