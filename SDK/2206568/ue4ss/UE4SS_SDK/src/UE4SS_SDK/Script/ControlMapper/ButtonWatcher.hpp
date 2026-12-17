#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlMapper/BaseWatcher.hpp>

namespace WSDK
{
    class UWatcherRecord;

    // Super Size: 0x110
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API UButtonWatcher : public WSDK::UBaseWatcher
    {
    public:
        // Properties.
        uint8 padding_1[0x48]{}; // 0x110

        // Functions.
        void ModifierChanged(bool NewResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.ButtonWatcher:ModifierChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(NewResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void FlushQueuedActions(UWatcherRecord* InWatcherRecord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.ButtonWatcher:FlushQueuedActions", 8)
            UE_COPY_PROPERTY_CUSTOM(InWatcherRecord, UWatcherRecord*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExpressionChanged(bool NewResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.ButtonWatcher:ExpressionChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(NewResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ButtonReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.ButtonWatcher:ButtonReleased", 0)
            UE_CALL_FUNCTION()
        }
        void ButtonPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.ButtonWatcher:ButtonPressed", 0)
            UE_CALL_FUNCTION()
        }
        void ActionInitiate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.ButtonWatcher:ActionInitiate", 0)
            UE_CALL_FUNCTION()
        }
        void ActionCancel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.ButtonWatcher:ActionCancel", 0)
            UE_CALL_FUNCTION()
        }
    };


}
