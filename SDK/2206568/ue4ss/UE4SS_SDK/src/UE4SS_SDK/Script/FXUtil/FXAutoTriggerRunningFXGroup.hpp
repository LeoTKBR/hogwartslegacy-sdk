#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerRunningFXList.hpp>

namespace WSDK
{
    class UFXAutoTriggerGroupDefinitionAsset;

    // Super Size: 0x10
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFXAutoTriggerRunningFXGroup : public WSDK::FFXAutoTriggerRunningFXList
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FFXAutoTriggerRunningFXGroup& operator=(const FFXAutoTriggerRunningFXGroup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UFXAutoTriggerGroupDefinitionAsset* Group{}; // 0x10

        // Functions.
    };


}
