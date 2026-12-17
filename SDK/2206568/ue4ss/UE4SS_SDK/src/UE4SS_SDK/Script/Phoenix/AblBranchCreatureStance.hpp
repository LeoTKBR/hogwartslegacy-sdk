#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBranchCondition.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureStance.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchCreatureStance : public WSDK::UAblBranchCondition
    {
    public:
        // Properties.
        bool bUseCurrentStance{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31
        TArray<ECreatureStance> CreatureStances{}; // 0x38

        // Functions.
    };


}
