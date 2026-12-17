#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreMod.hpp>
#include <UE4SS_SDK/Script/cfcore/LibraryProgress.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/CFCoreUIModel.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EGameModsEvent.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_CFCoreUIModel_C : public WSDK::UCFCoreUIModel
    {
    public:
        // Properties.

        // Functions.
        bool OnEventReceived(EGameModsEvent& evt, TArray<FCFCoreMod>& InModsList, TArray<FInstallProgressMod>& OutModsList)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BP_CFCoreUIModel.BP_CFCoreUIModel_C:OnEventReceived", 41)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(evt, EGameModsEvent, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InModsList, TArray<FCFCoreMod>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutModsList, TArray<FInstallProgressMod>, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        bool OnEventReceived_LibraryProgress(EGameModsEvent& evt, FLibraryProgress& progress, TArray<FInstallProgressMod>& OutModsList)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BP_CFCoreUIModel.BP_CFCoreUIModel_C:OnEventReceived_LibraryProgress", 89)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(evt, EGameModsEvent, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(progress, FLibraryProgress, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutModsList, TArray<FInstallProgressMod>, 0x48)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x58)
        }
    };


}
