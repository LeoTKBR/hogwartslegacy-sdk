#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AISenseAffiliationFilter.hpp>
#include <UE4SS_SDK/Script/AIModule/AISenseConfig.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISenseConfig_Magic : public WSDK::UAISenseConfig
    {
    public:
        // Properties.
        float MagicSensingRange{}; // 0x48
        float LoSMagicSensingRange{}; // 0x4C
        uint8 bUseLoSMagicSensing : 1{}; // 0x50 (0x1)
        uint8 padding_1 : 1{}; // 0x50 (0x2)
        uint8 padding_2 : 1{}; // 0x50 (0x4)
        uint8 padding_3 : 1{}; // 0x50 (0x8)
        uint8 padding_4 : 1{}; // 0x50 (0x10)
        uint8 padding_5 : 1{}; // 0x50 (0x20)
        uint8 padding_6 : 1{}; // 0x50 (0x40)
        uint8 padding_7 : 1{}; // 0x50 (0x80)
        uint8 padding_8[0x3]{}; // 0x51
        FAISenseAffiliationFilter DetectionByAffiliation{}; // 0x54

        // Functions.
    };


}
