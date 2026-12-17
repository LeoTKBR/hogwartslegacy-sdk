#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerRequiredActorsBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerRequiredActorsNPC : public WSDK::UFXAutoTriggerRequiredActorsBase
    {
    public:
        // Properties.
        TArray<FName> ExcludeActorTags{}; // 0x28
        bool bExcludePlayerCompanions{}; // 0x38
        bool bExcludePlayerLeadNPC{}; // 0x39
        uint8 padding_1[0x6]{}; // 0x3A

        // Functions.
    };


}
