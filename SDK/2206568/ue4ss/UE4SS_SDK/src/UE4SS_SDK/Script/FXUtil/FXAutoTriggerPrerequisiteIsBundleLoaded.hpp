#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerPrerequisiteBase.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterLoadingPriority.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterKeyProperty.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerPrerequisiteIsBundleLoaded : public WSDK::UFXAutoTriggerPrerequisiteBase
    {
    public:
        // Properties.
        FMaterialPermuterKeyProperty Key{}; // 0x28
        EMaterialPermuterLoadingPriority Priority{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
