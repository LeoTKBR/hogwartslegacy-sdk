#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AtmospherePrecomputeFullParameters.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAtmospherePrecomputeParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FAtmospherePrecomputeParameters& operator=(const FAtmospherePrecomputeParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DensityHeight{}; // 0x0
        FAtmospherePrecomputeFullParameters FullParams{}; // 0x4
        float DecayHeight{}; // 0x2C
        int32 MaxScatteringOrder{}; // 0x30
        int32 TransmittanceTexWidth{}; // 0x34
        int32 TransmittanceTexHeight{}; // 0x38
        int32 IrradianceTexWidth{}; // 0x3C
        int32 IrradianceTexHeight{}; // 0x40
        int32 InscatterAltitudeSampleNum{}; // 0x44
        int32 InscatterMuNum{}; // 0x48
        int32 InscatterMuSNum{}; // 0x4C
        int32 InscatterNuNum{}; // 0x50
        bool bUseFullParams{}; // 0x54
        uint8 padding_1[0x3]{}; // 0x55

        // Functions.
    };


}
