#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UStreamlineSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool bLoadDebugOverlay{}; // 0x28
        bool bAllowOTAUpdate{}; // 0x29
        uint8 padding_1[0x2]{}; // 0x2A
        int32 NVIDIANGXApplicationId{}; // 0x2C
        bool bEnableStreamlineD3D12{}; // 0x30
        bool bEnableStreamlineD3D11{}; // 0x31
        bool bEnableDLSSFGInPlayInEditorViewports{}; // 0x32
        bool bUseSlSetTag{}; // 0x33
        bool bUseSlateCallbacksForSwapchainTracking{}; // 0x34
        uint8 padding_2[0x3]{}; // 0x35

        // Functions.
    };


}
