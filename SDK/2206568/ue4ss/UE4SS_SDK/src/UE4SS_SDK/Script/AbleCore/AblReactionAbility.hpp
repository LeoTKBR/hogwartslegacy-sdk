#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbility.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblNpcReactChannelType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAblAbilityContext;
    class UAblReactionData;

    // Super Size: 0xC8
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblReactionAbility : public WSDK::UAblAbility
    {
    public:
        // Properties.
        FName AbleAbilityChannelName{}; // 0xC8
        EAblNpcReactChannelType ChannelType{}; // 0xD0
        uint8 padding_1[0x3]{}; // 0xD1
        float PlayerInstigatorTicketTimeIncrease{}; // 0xD4
        bool bAddDeadTagIfDead{}; // 0xD8
        bool bWarmUpRagdollPhysics{}; // 0xD9
        bool bBranchToRagdollInWater{}; // 0xDA
        uint8 padding_2[0x5]{}; // 0xDB

        // Functions.
        UAblReactionData* GetReactionData(UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblReactionAbility:GetReactionData", 16)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAblReactionData*, 0x8)
        }
    };


}
