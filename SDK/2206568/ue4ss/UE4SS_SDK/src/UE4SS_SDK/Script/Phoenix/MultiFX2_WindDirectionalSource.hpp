#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EWindSourceCombine.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>
#include <UE4SS_SDK/Script/Wind/EWindDirectionalEnvelopeAffects.hpp>

namespace WSDK
{
    class UWindEnvelopeController;
    class UWindGustController;

    // Super Size: 0x68
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_WindDirectionalSource : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        UWindEnvelopeController* Envelope{}; // 0x68
        EWindDirectionalEnvelopeAffects EnvelopeAffects{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        float Strength{}; // 0x74
        float Speed{}; // 0x78
        float BlendDistance{}; // 0x7C
        bool bUseScaleAsBounds{}; // 0x80
        uint8 padding_2[0x7]{}; // 0x81
        UWindGustController* WindGustController{}; // 0x88
        float OutdoorsOnly{}; // 0x90
        float Priority{}; // 0x94
        bool bAutoKillAfterEnvelope{}; // 0x98
        bool bAttached{}; // 0x99
        EWindSourceCombine SourceCombine{}; // 0x9A
        uint8 padding_3[0x5]{}; // 0x9B

        // Functions.
    };


}
