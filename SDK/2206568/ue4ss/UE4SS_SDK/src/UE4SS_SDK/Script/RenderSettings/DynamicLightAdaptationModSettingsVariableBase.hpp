#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DynamicLightAdaptationModSettingsInterface.hpp>
#include <UE4SS_SDK/Script/RenderSettings/ELightAdapatationModOp.hpp>
#include <UE4SS_SDK/Script/RenderSettings/ELightAdapatationProperty.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicLightAdaptationModSettingsVariableBase : public WSDK::UDynamicLightAdaptationModSettingsInterface
    {
    public:
        // Properties.
        ELightAdapatationProperty ModProperty{}; // 0x28
        ELightAdapatationModOp ModOp{}; // 0x29
        uint8 padding_1[0x6]{}; // 0x2A

        // Functions.
    };


}
