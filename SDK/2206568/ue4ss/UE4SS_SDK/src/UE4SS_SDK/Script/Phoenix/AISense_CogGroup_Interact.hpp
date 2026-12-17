#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Cognition/AISense_CogGroup.hpp>

namespace WSDK
{
    // Super Size: 0x188
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISense_CogGroup_Interact : public WSDK::UAISense_CogGroup
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x188

        // Functions.
    };


}
