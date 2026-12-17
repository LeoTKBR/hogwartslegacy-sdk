#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Cognition/AISense_Cognition.hpp>

namespace WSDK
{
    // Super Size: 0x130
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISense_CogGroup : public WSDK::UAISense_Cognition
    {
    public:
        // Properties.
        uint8 padding_1[0x58]{}; // 0x130

        // Functions.
    };


}
