#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EMouseCursor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftClassPath.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/Engine/ERenderFocusRule.hpp>
#include <UE4SS_SDK/Script/Engine/EUIScalingRule.hpp>
#include <UE4SS_SDK/Script/Engine/HardwareCursorReference.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UDPICustomScalingRule;
    class UObject;

    // Super Size: 0x38
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API UUserInterfaceSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        ERenderFocusRule RenderFocusRule{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39
        TMap<TEnumAsByte<EMouseCursor::Type>, FHardwareCursorReference> HardwareCursors{}; // 0x40
        TMap<TEnumAsByte<EMouseCursor::Type>, FSoftClassPath> SoftwareCursors{}; // 0x90
        FSoftClassPath DefaultCursor{}; // 0xE0
        FSoftClassPath TextEditBeamCursor{}; // 0xF8
        FSoftClassPath CrosshairsCursor{}; // 0x110
        FSoftClassPath HandCursor{}; // 0x128
        FSoftClassPath GrabHandCursor{}; // 0x140
        FSoftClassPath GrabHandClosedCursor{}; // 0x158
        FSoftClassPath SlashedCircleCursor{}; // 0x170
        float ApplicationScale{}; // 0x188
        EUIScalingRule UIScaleRule{}; // 0x18C
        uint8 padding_2[0x3]{}; // 0x18D
        FSoftClassPath CustomScalingRuleClass{}; // 0x190
        FRuntimeFloatCurve UIScaleCurve{}; // 0x1A8
        bool bAllowHighDPIInGameMode{}; // 0x230
        uint8 padding_3[0x3]{}; // 0x231
        FIntPoint DesignScreenSize{}; // 0x234
        bool bLoadWidgetsOnDedicatedServer{}; // 0x23C
        uint8 padding_4[0x3]{}; // 0x23D
        TArray<UObject*> CursorClasses{}; // 0x240
        UClass* CustomScalingRuleClassInstance{}; // 0x250
        UDPICustomScalingRule* CustomScalingRule{}; // 0x258
        uint8 padding_5[0x10]{}; // 0x260

        // Functions.
    };


}
