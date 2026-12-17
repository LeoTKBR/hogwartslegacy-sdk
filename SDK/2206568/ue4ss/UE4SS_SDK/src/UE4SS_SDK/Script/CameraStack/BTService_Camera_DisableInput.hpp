#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_Camera_DisableInput : public WSDK::UBTService
    {
    public:
        // Properties.
        bool bDisableLookX{}; // 0x70
        bool bDisableLookY{}; // 0x71
        bool bOverrideMinDeadzone{}; // 0x72
        uint8 padding_1[0x1]{}; // 0x73
        float MinDeadzone{}; // 0x74

        // Functions.
    };


}
