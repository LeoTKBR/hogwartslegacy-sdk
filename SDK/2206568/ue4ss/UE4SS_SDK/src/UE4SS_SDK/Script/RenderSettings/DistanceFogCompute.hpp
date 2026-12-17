#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UPostProcessComponent;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDistanceFogCompute
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FDistanceFogCompute& operator=(const FDistanceFogCompute& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UPostProcessComponent* FogPostProcess{}; // 0x0
        UMaterialInterface* ActivePPMaterial{}; // 0x8

        // Functions.
    };


}
