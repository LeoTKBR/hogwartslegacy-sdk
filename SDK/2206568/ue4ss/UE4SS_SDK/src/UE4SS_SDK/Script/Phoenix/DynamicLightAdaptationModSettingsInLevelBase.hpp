#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesLevelName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DynamicLightAdaptationModSettingsInterface.hpp>
#include <UE4SS_SDK/Script/RenderSettings/ELightAdapatationEVModOp.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicLightAdaptationModSettingsInLevelBase : public WSDK::UDynamicLightAdaptationModSettingsInterface
    {
    public:
        // Properties.
        FLerpVolumesLevelName LevelName{}; // 0x28
        bool bSearchFullLevelNames{}; // 0x30
        ELightAdapatationEVModOp ModOp{}; // 0x31
        uint8 padding_1[0x6]{}; // 0x32

        // Functions.
    };


}
