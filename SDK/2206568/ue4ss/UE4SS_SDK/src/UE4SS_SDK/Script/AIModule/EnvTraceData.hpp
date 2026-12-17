#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvQueryTrace.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvTraceShape.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/ETraceTypeQuery.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UNavigationQueryFilter;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnvTraceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FEnvTraceData& operator=(const FEnvTraceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 VersionNum{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        TSubclassOf<UNavigationQueryFilter> NavigationFilter{}; // 0x8
        float ProjectDown{}; // 0x10
        float ProjectUp{}; // 0x14
        float ExtentX{}; // 0x18
        float ExtentY{}; // 0x1C
        float ExtentZ{}; // 0x20
        float PostProjectionVerticalOffset{}; // 0x24
        TEnumAsByte<ETraceTypeQuery> TraceChannel{}; // 0x28
        TEnumAsByte<ECollisionChannel> SerializedChannel{}; // 0x29
        TEnumAsByte<EEnvTraceShape::Type> TraceShape{}; // 0x2A
        TEnumAsByte<EEnvQueryTrace::Type> TraceMode{}; // 0x2B
        uint8 bTraceComplex : 1{}; // 0x2C (0x1)
        uint8 bOnlyBlockingHits : 1{}; // 0x2C (0x2)
        uint8 bCanTraceOnNavMesh : 1{}; // 0x2C (0x4)
        uint8 bCanTraceOnGeometry : 1{}; // 0x2C (0x8)
        uint8 bCanDisableTrace : 1{}; // 0x2C (0x10)
        uint8 bCanProjectDown : 1{}; // 0x2C (0x20)
        uint8 padding_2[0x3]{}; // 0x2D

        // Functions.
    };


}
