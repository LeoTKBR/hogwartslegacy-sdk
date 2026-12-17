#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AISenseAffiliationFilter.hpp>
#include <UE4SS_SDK/Script/AIModule/AISenseConfig.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAISense_Hearing;

    // Super Size: 0x48
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISenseConfig_Hearing : public WSDK::UAISenseConfig
    {
    public:
        // Properties.
        TSubclassOf<UAISense_Hearing> Implementation{}; // 0x48
        float HearingRange{}; // 0x50
        float LoSHearingRange{}; // 0x54
        uint8 bUseLoSHearing : 1{}; // 0x58 (0x1)
        uint8 padding_1 : 1{}; // 0x58 (0x2)
        uint8 padding_2 : 1{}; // 0x58 (0x4)
        uint8 padding_3 : 1{}; // 0x58 (0x8)
        uint8 padding_4 : 1{}; // 0x58 (0x10)
        uint8 padding_5 : 1{}; // 0x58 (0x20)
        uint8 padding_6 : 1{}; // 0x58 (0x40)
        uint8 padding_7 : 1{}; // 0x58 (0x80)
        uint8 padding_8[0x3]{}; // 0x59
        FAISenseAffiliationFilter DetectionByAffiliation{}; // 0x5C

        // Functions.
    };


}
