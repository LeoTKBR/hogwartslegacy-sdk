#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerRequiredActorsBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UFXAutoTriggerCustomCompaninonBuilder;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerRequiredActorsCompanionNPC : public WSDK::UFXAutoTriggerRequiredActorsBase
    {
    public:
        // Properties.
        TArray<UFXAutoTriggerCustomCompaninonBuilder*> CustomCompaninonBuilders{}; // 0x28
        bool bIncludePlayerLeadNPC{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
