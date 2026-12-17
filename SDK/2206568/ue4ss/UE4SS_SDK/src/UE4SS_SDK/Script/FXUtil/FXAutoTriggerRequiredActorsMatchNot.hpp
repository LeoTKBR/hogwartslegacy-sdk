#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerRequiredActorsMatchBase.hpp>

namespace WSDK
{
    class UFXAutoTriggerRequiredActorsMatchBase;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerRequiredActorsMatchNot : public WSDK::UFXAutoTriggerRequiredActorsMatchBase
    {
    public:
        // Properties.
        UFXAutoTriggerRequiredActorsMatchBase* Condition{}; // 0x28

        // Functions.
    };


}
