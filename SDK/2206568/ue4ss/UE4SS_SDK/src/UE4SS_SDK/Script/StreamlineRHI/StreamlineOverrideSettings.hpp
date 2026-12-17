#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/StreamlineRHI/EStreamlineSettingOverride.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UStreamlineOverrideSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        EStreamlineSettingOverride LoadDebugOverlayOverride{}; // 0x28
        EStreamlineSettingOverride AllowOTAUpdateOverride{}; // 0x29
        EStreamlineSettingOverride EnableDLSSFGInPlayInEditorViewportsOverride{}; // 0x2A
        EStreamlineSettingOverride UseSlSetTagOverride{}; // 0x2B
        EStreamlineSettingOverride UseSlateCallbacksForSwapchainTrackingOverride{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D

        // Functions.
    };


}
