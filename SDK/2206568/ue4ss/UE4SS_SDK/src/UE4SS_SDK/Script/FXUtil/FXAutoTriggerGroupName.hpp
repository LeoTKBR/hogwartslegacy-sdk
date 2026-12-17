#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerNameBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FFXAutoTriggerGroupName : public WSDK::FFXAutoTriggerNameBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FFXAutoTriggerGroupName& operator=(const FFXAutoTriggerGroupName& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
