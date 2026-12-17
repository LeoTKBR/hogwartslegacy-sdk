#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerRequiredActorsBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UFXAutoTriggerRequiredActorsMatchBase;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerRequiredActorsExternalBucket : public WSDK::UFXAutoTriggerRequiredActorsBase
    {
    public:
        // Properties.
        FName ExternalBucket{}; // 0x28
        UFXAutoTriggerRequiredActorsMatchBase* Condition{}; // 0x30

        // Functions.
    };


}
