#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/MenuReaderTestScreen.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UUI_BP_Legend_Horizontal_Screen_C;

    // Super Size: 0x390
    // Size: 0x3E0 (unaligned: 0x3E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_MenuReaderTester_C : public WSDK::UMenuReaderTestScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x390
        UPhoenixTextBlock* DummyText{}; // 0x398
        UUI_BP_Legend_Horizontal_Screen_C* Legend{}; // 0x3A0
        UPhoenixTextBlock* NonRichText{}; // 0x3A8
        UPhoenixTextBlock* NumStrings{}; // 0x3B0
        UPhoenixTextBlock* PronunciationText{}; // 0x3B8
        UPhoenixRichTextBlock* RichText{}; // 0x3C0
        int32 CurrentIndex{}; // 0x3C8
        bool HasDummyText{}; // 0x3CC
        uint8 padding_1[0x3]{}; // 0x3CD
        FString DummyString{}; // 0x3D0

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/DevTools/MenuReaderTester/UI_BP_MenuReaderTester.UI_BP_MenuReaderTester_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void RefreshLegend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/DevTools/MenuReaderTester/UI_BP_MenuReaderTester.UI_BP_MenuReaderTester_C:RefreshLegend", 0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/DevTools/MenuReaderTester/UI_BP_MenuReaderTester.UI_BP_MenuReaderTester_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void RefreshDisplay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/DevTools/MenuReaderTester/UI_BP_MenuReaderTester.UI_BP_MenuReaderTester_C:RefreshDisplay", 0)
            UE_CALL_FUNCTION()
        }
        void ChangeCurrentString(int32 Delta)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/DevTools/MenuReaderTester/UI_BP_MenuReaderTester.UI_BP_MenuReaderTester_C:ChangeCurrentString", 4)
            UE_COPY_PROPERTY_CUSTOM(Delta, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/DevTools/MenuReaderTester/UI_BP_MenuReaderTester.UI_BP_MenuReaderTester_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_MenuReaderTester(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/DevTools/MenuReaderTester/UI_BP_MenuReaderTester.UI_BP_MenuReaderTester_C:ExecuteUbergraph_UI_BP_MenuReaderTester", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
