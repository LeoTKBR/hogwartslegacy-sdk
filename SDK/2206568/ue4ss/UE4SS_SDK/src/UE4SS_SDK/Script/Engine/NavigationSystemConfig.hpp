#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftClassPath.hpp>
#include <UE4SS_SDK/Script/Engine/NavAgentSelector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UNavigationSystemConfig : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FSoftClassPath NavigationSystemClass{}; // 0x28
        FNavAgentSelector SupportedAgentsMask{}; // 0x40
        FName DefaultAgentName{}; // 0x44
        uint8 bIsOverriden : 1{}; // 0x4C (0x1)
        uint8 padding_1[0x3]{}; // 0x4D

        // Functions.
    };


}
