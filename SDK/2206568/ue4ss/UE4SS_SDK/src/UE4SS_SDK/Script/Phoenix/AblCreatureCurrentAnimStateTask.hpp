#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureMovementSpeed.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureStance.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblCreatureCurrentAnimStateTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        ECreatureStance CurrentStance{}; // 0x70
        ECreatureStance NextStance{}; // 0x71
        ECreatureMovementSpeed CurrentGait{}; // 0x72
        ECreatureMovementSpeed NextGait{}; // 0x73
        bool bInIdleVariation{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75

        // Functions.
    };


}
