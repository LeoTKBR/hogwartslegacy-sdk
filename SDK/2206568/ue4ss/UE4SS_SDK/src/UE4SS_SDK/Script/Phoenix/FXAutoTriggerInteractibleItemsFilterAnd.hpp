#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXAutoTriggerInteractibleItemsFilter.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UFXAutoTriggerInteractibleItemsFilter;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerInteractibleItemsFilterAnd : public WSDK::UFXAutoTriggerInteractibleItemsFilter
    {
    public:
        // Properties.
        TArray<UFXAutoTriggerInteractibleItemsFilter*> filters{}; // 0x28

        // Functions.
    };


}
