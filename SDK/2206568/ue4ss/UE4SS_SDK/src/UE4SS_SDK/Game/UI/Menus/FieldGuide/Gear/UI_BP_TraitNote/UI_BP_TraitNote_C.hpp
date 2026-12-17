#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UImage;
    class UPhoenixTextBlock;

    // Super Size: 0x328
    // Size: 0x358 (unaligned: 0x351, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_TraitNote_C : public WSDK::UAvaUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UPhoenixTextBlock* traitDesc_1{}; // 0x330
        UImage* traitIcon{}; // 0x338
        UPhoenixTextBlock* traitTier{}; // 0x340
        UPhoenixTextBlock* traitTitle{}; // 0x348
        bool isInTooltip{}; // 0x350

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_TraitNote.UI_BP_TraitNote_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetTraitData(FString& traitName, FText traitTier)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_TraitNote.UI_BP_TraitNote_C:Set TraitData", 40)
            UE_COPY_PROPERTY_CUSTOM(traitName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(traitTier, FText, 0x10)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_TraitNote.UI_BP_TraitNote_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_TraitNote(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_TraitNote.UI_BP_TraitNote_C:ExecuteUbergraph_UI_BP_TraitNote", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
