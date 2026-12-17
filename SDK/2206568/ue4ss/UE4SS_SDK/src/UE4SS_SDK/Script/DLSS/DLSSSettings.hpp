#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/DLSS/EDLSSPreset.hpp>
#include <UE4SS_SDK/Script/DLSS/EDLSSRRPreset.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UDLSSSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool bAllowOTAUpdate{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        uint32 NVIDIANGXApplicationId{}; // 0x2C
        uint8 BiasCurrentColorStencilValue{}; // 0x30
        bool bEnableDLSSD3D12{}; // 0x31
        bool bEnableDLSSD3D11{}; // 0x32
        bool bEnableDLSSVulkan{}; // 0x33
        bool bShowDLSSIncompatiblePluginsToolsWarnings{}; // 0x34
        bool bEnableDLSSInEditorViewports{}; // 0x35
        bool bEnableDLSSInPlayInEditorViewports{}; // 0x36
        bool bShowDLSSSDebugOnScreenMessages{}; // 0x37
        FString GenericDLSSSRBinaryPath{}; // 0x38
        bool bGenericDLSSSRBinaryExists{}; // 0x48
        uint8 padding_2[0x7]{}; // 0x49
        FString CustomDLSSSRBinaryPath{}; // 0x50
        bool bCustomDLSSSRBinaryExists{}; // 0x60
        EDLSSPreset DLAAPreset{}; // 0x61
        uint8 padding_3[0x1]{}; // 0x62
        EDLSSPreset DLSSQualityPreset{}; // 0x63
        EDLSSPreset DLSSBalancedPreset{}; // 0x64
        EDLSSPreset DLSSPerformancePreset{}; // 0x65
        EDLSSPreset DLSSUltraPerformancePreset{}; // 0x66
        uint8 padding_4[0x1]{}; // 0x67
        FString GenericDLSSRRBinaryPath{}; // 0x68
        bool bGenericDLSSRRBinaryExists{}; // 0x78
        uint8 padding_5[0x7]{}; // 0x79
        FString CustomDLSSRRBinaryPath{}; // 0x80
        bool bCustomDLSSRRBinaryExists{}; // 0x90
        EDLSSRRPreset DLAARRPreset{}; // 0x91
        uint8 padding_6[0x1]{}; // 0x92
        EDLSSRRPreset DLSSRRQualityPreset{}; // 0x93
        EDLSSRRPreset DLSSRRBalancedPreset{}; // 0x94
        EDLSSRRPreset DLSSRRPerformancePreset{}; // 0x95
        EDLSSRRPreset DLSSRRUltraPerformancePreset{}; // 0x96
        uint8 padding_7[0x1]{}; // 0x97

        // Functions.
    };


}
