#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerRunningFXGroup.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerRunningFXList.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UFXAutoTriggerGlobalDefinitionAsset;

    // Super Size: 0x10
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFXAutoTriggerRunningFXCollection : public WSDK::FFXAutoTriggerRunningFXList
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FFXAutoTriggerRunningFXCollection& operator=(const FFXAutoTriggerRunningFXCollection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UFXAutoTriggerGlobalDefinitionAsset* Globals{}; // 0x10
        TArray<FFXAutoTriggerRunningFXGroup> Groups{}; // 0x18

        // Functions.
    };


}
