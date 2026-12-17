#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcFlags.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_CreatureCheckNavmeshAreaFlag : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        bool bUseCreaturePreferredAreaFlags{}; // 0x68
        uint8 padding_1[0x3]{}; // 0x69
        FOdcFlags CustomAreaFlags{}; // 0x6C
        FAIDataProviderFloatValue ParameterizedHorizontalQueryRadius{}; // 0x70
        FAIDataProviderFloatValue ParameterizedVerticalQueryRadius{}; // 0xA8

        // Functions.
    };


}
