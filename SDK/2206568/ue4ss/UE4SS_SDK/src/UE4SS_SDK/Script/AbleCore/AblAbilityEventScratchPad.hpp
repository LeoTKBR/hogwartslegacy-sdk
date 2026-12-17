#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityBaseScratchPad.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UAblAbilityEvent;
    class UObject;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAbilityEventScratchPad : public WSDK::UAblAbilityBaseScratchPad
    {
    public:
        // Properties.
        TWeakObjectPtr<UAblAbilityEvent> AbilityEventPtr{}; // 0x28
        uint8 padding_1[0x18]{}; // 0x30

        // Functions.
        void EventReceived(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityEventScratchPad:EventReceived", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
