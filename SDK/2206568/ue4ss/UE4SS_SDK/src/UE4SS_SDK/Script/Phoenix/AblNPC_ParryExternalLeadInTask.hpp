#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNPC_ParryExternalLeadInTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        float DistanceTrigger{}; // 0x70
        float AdditionalLeadInTime{}; // 0x74

        // Functions.
    };


}
