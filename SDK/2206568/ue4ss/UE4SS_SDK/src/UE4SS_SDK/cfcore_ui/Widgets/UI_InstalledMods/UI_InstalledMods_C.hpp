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
#include <UE4SS_SDK/cfcore_ui/Widgets/UI_ParentBrowser/UI_ParentBrowser_C.hpp>

namespace WSDK
{
    class UUI_Prompt_UninstallAll_C;

    // Super Size: 0x540
    // Size: 0x570 (unaligned: 0x570, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_InstalledMods_C : public WSDK::UUI_ParentBrowser_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x540
        FString SortOption{}; // 0x548
        UUI_Prompt_UninstallAll_C* UninstallAllPopup{}; // 0x558
        TArray<FInstallProgressMod> NonInstallingMods{}; // 0x560

        // Functions.
        bool OnEventBroadcasted(EGameModsEvent evt, TArray<FInstallProgressMod>& ModsList, FCFCoreApiResponsePagination& pagination)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_InstalledMods.UI_InstalledMods_C:OnEventBroadcasted", 41)
            UE_COPY_PROPERTY_CUSTOM(evt, EGameModsEvent, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModsList, TArray<FInstallProgressMod>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(pagination, FCFCoreApiResponsePagination, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void FilterOutNonInstalling(TArray<FInstallProgressMod>& Fulllist, TArray<FInstallProgressMod>& FilteredList)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_InstalledMods.UI_InstalledMods_C:FilterOutNonInstalling", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Fulllist, TArray<FInstallProgressMod>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(FilteredList, TArray<FInstallProgressMod>, 0x10)
        }
        void ChangeUninstallAllButtonVisiblity()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_InstalledMods.UI_InstalledMods_C:Change Uninstall All Button Visiblity", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_InstalledMods.UI_InstalledMods_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void GetMods()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_InstalledMods.UI_InstalledMods_C:GetMods", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_InstalledMods.UI_InstalledMods_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void PullModsFromAPI()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_InstalledMods.UI_InstalledMods_C:PullModsFromAPI", 0)
            UE_CALL_FUNCTION()
        }
        void ContinueUninstallAll()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_InstalledMods.UI_InstalledMods_C:ContinueUninstallAll", 0)
            UE_CALL_FUNCTION()
        }
        void RemovePopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_InstalledMods.UI_InstalledMods_C:RemovePopup", 0)
            UE_CALL_FUNCTION()
        }
        void ShowUninstallAllPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_InstalledMods.UI_InstalledMods_C:ShowUninstallAllPopup", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_InstalledMods(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_InstalledMods.UI_InstalledMods_C:ExecuteUbergraph_UI_InstalledMods", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
