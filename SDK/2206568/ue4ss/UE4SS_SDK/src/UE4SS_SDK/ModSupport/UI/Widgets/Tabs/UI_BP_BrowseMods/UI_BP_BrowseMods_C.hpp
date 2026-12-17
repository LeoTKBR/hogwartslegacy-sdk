#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/ModSupport/UI/Widgets/UI_BP_ModSearch/UI_BP_ModSearch_C.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSearchModsFilter.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x4A8
    // Size: 0x4B8 (unaligned: 0x4B4, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_BrowseMods_C : public WSDK::UUI_BP_ModSearch_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x4A8
        int32 SelectedCategory{}; // 0x4B0

        // Functions.
        void SendSearchRequest(int32 CurPageIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_BrowseMods.UI_BP_BrowseMods_C:SendSearchRequest", 4)
            UE_COPY_PROPERTY_CUSTOM(CurPageIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitializeCategories()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_BrowseMods.UI_BP_BrowseMods_C:InitializeCategories", 0)
            UE_CALL_FUNCTION()
        }
        void GotoCategory(FString& Catetory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_BrowseMods.UI_BP_BrowseMods_C:Go to Category", 16)
            UE_COPY_PROPERTY_CUSTOM(Catetory, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCategoryChanged(int32 NewCategoryIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_BrowseMods.UI_BP_BrowseMods_C:OnCategoryChanged", 4)
            UE_COPY_PROPERTY_CUSTOM(NewCategoryIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        FCFCoreSearchModsFilter FilterModInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_BrowseMods.UI_BP_BrowseMods_C:FilterModInfo", 72)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FCFCoreSearchModsFilter, 0x0)
        }
        void GetMods(int32 CurPageIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_BrowseMods.UI_BP_BrowseMods_C:GetMods", 4)
            UE_COPY_PROPERTY_CUSTOM(CurPageIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_BrowseMods.UI_BP_BrowseMods_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_BrowseMods.UI_BP_BrowseMods_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void OnTabShown()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_BrowseMods.UI_BP_BrowseMods_C:OnTabShown", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_BrowseMods(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_BrowseMods.UI_BP_BrowseMods_C:ExecuteUbergraph_UI_BP_BrowseMods", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
