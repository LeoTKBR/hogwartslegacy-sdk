#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Cognition/AISense_CogGroup.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXAutoTriggerInteractibleItemsFilter.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAISense_CogGroup;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerInteractibleItemsFilterHasSense : public WSDK::UFXAutoTriggerInteractibleItemsFilter
    {
    public:
        // Properties.
        TSoftClassPtr<UAISense_CogGroup> Sense{}; // 0x28

        // Functions.
    };


}
