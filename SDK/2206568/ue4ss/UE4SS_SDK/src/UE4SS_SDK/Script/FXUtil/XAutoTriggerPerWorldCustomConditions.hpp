#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/XAutoTriggerCustomConditionsSet.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FXAutoTriggerPerWorldCustomConditions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FXAutoTriggerPerWorldCustomConditions& operator=(const FXAutoTriggerPerWorldCustomConditions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<TWeakObjectPtr<AActor>, FXAutoTriggerCustomConditionsSet> Conditions{}; // 0x0
        FXAutoTriggerCustomConditionsSet WorldConditions{}; // 0x50

        // Functions.
    };


}
