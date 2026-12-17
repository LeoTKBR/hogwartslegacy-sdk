#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTaskConditionScratchpad.hpp>

namespace WSDK
{
    class UActorComponent;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblTaskConditionScratchpad_DamageOverTime : public WSDK::UAblTaskConditionScratchpad
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x30

        // Functions.
        void OnDoT_End(UActorComponent* ActorComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AblTaskConditionScratchpad_DamageOverTime:OnDoT_End", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorComp, UActorComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
