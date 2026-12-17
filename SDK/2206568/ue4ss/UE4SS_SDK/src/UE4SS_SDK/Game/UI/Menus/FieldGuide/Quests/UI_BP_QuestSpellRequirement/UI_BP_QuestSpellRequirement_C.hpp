#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UPhoenixTextBlock;
    class UTexture2D;

    // Super Size: 0x328
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_QuestSpellRequirement_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        UImage* SpellIcon{}; // 0x328
        UPhoenixTextBlock* SpellName{}; // 0x330

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Quests/UI_BP_QuestSpellRequirement.UI_BP_QuestSpellRequirement_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SpellTypeLoaded(UTexture2D* LoadedTexture, UObject* CallbackParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Quests/UI_BP_QuestSpellRequirement.UI_BP_QuestSpellRequirement_C:SpellTypeLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadedTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetSpellData(FString& Spell)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Quests/UI_BP_QuestSpellRequirement.UI_BP_QuestSpellRequirement_C:SetSpellData", 16)
            UE_COPY_PROPERTY_CUSTOM(Spell, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
