#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerFXTracker.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UFXAutoTriggerDefinitionAsset;
    class UObject;

    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFXAutoTriggerRunningFX
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FFXAutoTriggerRunningFX& operator=(const FFXAutoTriggerRunningFX& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UFXAutoTriggerDefinitionAsset* Asset{}; // 0x0
        TWeakObjectPtr<UObject> Owner{}; // 0x8
        FFXAutoTriggerFXTracker Tracker{}; // 0x10
        bool bMeetsPrerequisite{}; // 0x60
        uint8 padding_1[0x7]{}; // 0x61

        // Functions.
    };


}
