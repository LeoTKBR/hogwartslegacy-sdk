#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightEventSystemLastState.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightEventsCurrentState.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightGlobalEvents.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightReceiverEvents.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDayNightEventSystem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1B0;
        }

        FDayNightEventSystem& operator=(const FDayNightEventSystem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<TWeakObjectPtr<UObject>, FDayNightReceiverEvents> EventMap{}; // 0x0
        TArray<FDayNightEventSystemLastState> LastStates{}; // 0x50
        TMap<FName, FDayNightGlobalEvents> GlobalEventMap{}; // 0x60
        FDayNightEventSystemLastState GlobalLastState{}; // 0xB0
        FDayNightEventsCurrentState GlobalCurrentState{}; // 0xC8
        uint8 padding_1[0xB8]{}; // 0xF8

        // Functions.
    };


}
