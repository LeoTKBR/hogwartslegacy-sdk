#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreApiResponsePagination.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EGameModsEvent.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <UE4SS_SDK/cfcore_ui/Widgets/UI_ParentBrowser/UI_ParentBrowser_C.hpp>

namespace WSDK
{
    // Super Size: 0x540
    // Size: 0x558 (unaligned: 0x558, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BrowseMods_C : public WSDK::UUI_ParentBrowser_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x540
        FString InitialClassCategoryName{}; // 0x548

        // Functions.
        bool OnEventBroadcasted(EGameModsEvent evt, TArray<FInstallProgressMod>& ModsList, FCFCoreApiResponsePagination& pagination)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_BrowseMods.UI_BrowseMods_C:OnEventBroadcasted", 41)
            UE_COPY_PROPERTY_CUSTOM(evt, EGameModsEvent, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModsList, TArray<FInstallProgressMod>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(pagination, FCFCoreApiResponsePagination, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void UpdatePageCount(FCFCoreApiResponsePagination& CFCoreApiResponsePagination)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_BrowseMods.UI_BrowseMods_C:UpdatePageCount", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CFCoreApiResponsePagination, FCFCoreApiResponsePagination, 0x0)
        }
        void GetCurrentSearchInput(FText& CurrentSearchInput)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_BrowseMods.UI_BrowseMods_C:GetCurrentSearchInput", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentSearchInput, FText, 0x0)
        }
        void ResetPageNum()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_BrowseMods.UI_BrowseMods_C:ResetPageNum", 0)
            UE_CALL_FUNCTION()
        }
        void GetMods()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_BrowseMods.UI_BrowseMods_C:GetMods", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_BrowseMods.UI_BrowseMods_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_BrowseMods.UI_BrowseMods_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void ConstructPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_BrowseMods.UI_BrowseMods_C:ConstructPage", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BrowseMods(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_BrowseMods.UI_BrowseMods_C:ExecuteUbergraph_UI_BrowseMods", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
