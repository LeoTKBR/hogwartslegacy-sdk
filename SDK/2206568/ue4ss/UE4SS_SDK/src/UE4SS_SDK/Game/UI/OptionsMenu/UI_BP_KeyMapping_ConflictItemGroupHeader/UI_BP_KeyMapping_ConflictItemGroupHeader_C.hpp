#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;

    // Super Size: 0x328
    // Size: 0x340 (unaligned: 0x340, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_KeyMapping_ConflictItemGroupHeader_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UPhoenixTextBlock* ItemText{}; // 0x330
        FName GroupName{}; // 0x338

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping_ConflictItemGroupHeader.UI_BP_KeyMapping_ConflictItemGroupHeader_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping_ConflictItemGroupHeader.UI_BP_KeyMapping_ConflictItemGroupHeader_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping_ConflictItemGroupHeader.UI_BP_KeyMapping_ConflictItemGroupHeader_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_KeyMapping_ConflictItemGroupHeader(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping_ConflictItemGroupHeader.UI_BP_KeyMapping_ConflictItemGroupHeader_C:ExecuteUbergraph_UI_BP_KeyMapping_ConflictItemGroupHeader", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
