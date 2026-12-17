#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/DLSS/EDLSSSettingOverride.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UDLSSOverrideSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool bShowDLSSIncompatiblePluginsToolsWarnings{}; // 0x28
        EDLSSSettingOverride ShowDLSSSDebugOnScreenMessages{}; // 0x29
        EDLSSSettingOverride EnableDLSSInEditorViewportsOverride{}; // 0x2A
        EDLSSSettingOverride EnableDLSSInPlayInEditorViewportsOverride{}; // 0x2B
        uint8 padding_1[0x4]{}; // 0x2C

        // Functions.
    };


}
