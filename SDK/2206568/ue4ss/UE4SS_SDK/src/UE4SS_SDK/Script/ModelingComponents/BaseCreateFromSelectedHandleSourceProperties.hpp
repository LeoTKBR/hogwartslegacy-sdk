#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ModelingComponents/EBaseCreateFromSelectedTargetType.hpp>
#include <UE4SS_SDK/Script/ModelingComponents/OnAcceptHandleSourcesProperties.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UBaseCreateFromSelectedHandleSourceProperties : public WSDK::UOnAcceptHandleSourcesProperties
    {
    public:
        // Properties.
        EBaseCreateFromSelectedTargetType WriteOutputTo{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x6C
        FString OutputName{}; // 0x70
        FString OutputAsset{}; // 0x80

        // Functions.
    };


}
