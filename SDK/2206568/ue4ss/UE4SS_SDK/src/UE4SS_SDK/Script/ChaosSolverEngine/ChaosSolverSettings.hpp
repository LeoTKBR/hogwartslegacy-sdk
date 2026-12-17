#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftClassPath.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UChaosSolverSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x38
        FSoftClassPath DefaultChaosSolverActorClass{}; // 0x40

        // Functions.
    };


}
