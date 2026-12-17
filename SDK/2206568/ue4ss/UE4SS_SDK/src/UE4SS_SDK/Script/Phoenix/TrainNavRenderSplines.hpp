#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETrainSplineDirection.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTrainNavRenderSplines
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FTrainNavRenderSplines& operator=(const FTrainNavRenderSplines& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<AActor> RenderSpline{}; // 0x0
        ETrainSplineDirection Directon{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29

        // Functions.
    };


}
