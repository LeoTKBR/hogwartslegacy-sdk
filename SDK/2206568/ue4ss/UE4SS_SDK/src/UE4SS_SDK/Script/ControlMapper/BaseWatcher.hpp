#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UWatcherRecord;

    // Super Size: 0x28
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API UBaseWatcher : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x90]{}; // 0x28
        UWatcherRecord* WatcherRecord{}; // 0xB8
        uint8 padding_2[0x50]{}; // 0xC0

        // Functions.
        void FiltersHaveChanged(bool bNewResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.BaseWatcher:FiltersHaveChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
