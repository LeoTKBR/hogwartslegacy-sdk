#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIPerformTaskBase.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;
    class UScheduledEntity;

    // Super Size: 0xE0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAIPerformTaskApparateToLocation : public WSDK::UAIPerformTaskBase
    {
    public:
        // Properties.
        TSubclassOf<UAblAbility> ApparateInAblAbility{}; // 0xD8
        TSubclassOf<UAblAbility> ApparateOutAblAbility{}; // 0xE0
        uint8 padding_1[0x8]{}; // 0xE8

        // Functions.
        void OnApparateOutCompleted(UScheduledEntity* InScheduledEntity, int32 ActivityTypeBits)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AIPerformTaskApparateToLocation:OnApparateOutCompleted", 12)
            UE_COPY_PROPERTY_CUSTOM(InScheduledEntity, UScheduledEntity*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActivityTypeBits, int32, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
