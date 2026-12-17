#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblChannelingBase.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblEnemyChannelingCustomConditional : public WSDK::UAblChannelingBase
    {
    public:
        // Properties.
        TSubclassOf<UAblAbility> BranchAbility{}; // 0x30
        bool bBreakChannelingNearInstigator{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        float NearRange{}; // 0x3C
        TSubclassOf<UAblAbility> BreakBranchAbility{}; // 0x40

        // Functions.
    };


}
