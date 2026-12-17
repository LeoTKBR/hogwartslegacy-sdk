#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblConditionalBranchTaskBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENpcAbilityBranchType.hpp>

namespace WSDK
{
    // Super Size: 0xC0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNpcAbilityBranchTask : public WSDK::UAblConditionalBranchTaskBase
    {
    public:
        // Properties.
        ENpcAbilityBranchType AbilityType{}; // 0xC0
        uint8 padding_1[0x7]{}; // 0xC1

        // Functions.
    };


}
