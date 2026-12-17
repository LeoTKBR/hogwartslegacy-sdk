#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Cognition/AISense_CogGroup.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXAutoTriggerInteractibleItemsFilter.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAISense_CogGroup;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerInteractibleItemsFilterHasSenseFromList : public WSDK::UFXAutoTriggerInteractibleItemsFilter
    {
    public:
        // Properties.
        TArray<TSoftClassPtr<UAISense_CogGroup>> Senses{}; // 0x28

        // Functions.
    };


}
