#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/DebugMapLine.hpp>
#include <UE4SS_SDK/Script/Phoenix/DebugMapPoint.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class APhoenixPathActor;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDebugMapData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FDebugMapData& operator=(const FDebugMapData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        TArray<FDebugMapLine> DrawLines{}; // 0x8
        TArray<FDebugMapPoint> drawPoints{}; // 0x18
        FVector Offset{}; // 0x28
        float Width{}; // 0x34
        float Scale{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C
        TArray<APhoenixPathActor*> meshActors{}; // 0x40

        // Functions.
    };


}
