#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNPC_OptimizationSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FNPC_OptimizationSettings& operator=(const FNPC_OptimizationSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float NonCAnimationTickDist{}; // 0x0
        float CAnimationTickDist{}; // 0x4
        float NonCShutdownDist{}; // 0x8
        float CShutdownMinDist{}; // 0xC
        float CShutdownDist{}; // 0x10
        float NonCRenderedShutdown{}; // 0x14
        float CNotRenderedShutdownNear{}; // 0x18
        float CNotRenderedShutdownFar{}; // 0x1C
        float ShutdownMaxDist{}; // 0x20
        float RenderMaxDist{}; // 0x24

        // Functions.
    };


}
