#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8C (unaligned: 0x8C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSubsurfaceProfileStruct
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8C;
        }

        FSubsurfaceProfileStruct& operator=(const FSubsurfaceProfileStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLinearColor SurfaceAlbedo{}; // 0x0
        FLinearColor MeanFreePathColor{}; // 0x10
        float MeanFreePathDistance{}; // 0x20
        float WorldUnitScale{}; // 0x24
        bool bEnableBurley{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float ScatterRadius{}; // 0x2C
        FLinearColor SubsurfaceColor{}; // 0x30
        FLinearColor FalloffColor{}; // 0x40
        FLinearColor BoundaryColorBleed{}; // 0x50
        float ExtinctionScale{}; // 0x60
        float NormalScale{}; // 0x64
        float ScatteringDistribution{}; // 0x68
        float IOR{}; // 0x6C
        float Roughness0{}; // 0x70
        float Roughness1{}; // 0x74
        float LobeMix{}; // 0x78
        FLinearColor TransmissionTintColor{}; // 0x7C

        // Functions.
    };


}
