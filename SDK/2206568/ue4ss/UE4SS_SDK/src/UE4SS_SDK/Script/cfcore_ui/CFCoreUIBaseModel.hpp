#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreMod.hpp>
#include <UE4SS_SDK/Script/cfcore/InstalledMod.hpp>
#include <UE4SS_SDK/Script/cfcore/LibraryProgress.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EGameModsEvent.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ICFCoreUIBaseModel : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        bool OnEventReceived_LibraryProgress(EGameModsEvent& evt, FLibraryProgress& progress, TArray<FInstallProgressMod>& OutModsList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUIBaseModel:OnEventReceived_LibraryProgress", 89)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(evt, EGameModsEvent, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(progress, FLibraryProgress, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutModsList, TArray<FInstallProgressMod>, 0x48)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x58)
        }
        bool OnEventReceived_Installed(EGameModsEvent& evt, TArray<FInstalledMod>& InModsList, TArray<FInstallProgressMod>& OutModsList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUIBaseModel:OnEventReceived_Installed", 41)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(evt, EGameModsEvent, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InModsList, TArray<FInstalledMod>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutModsList, TArray<FInstallProgressMod>, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        bool OnEventReceived(EGameModsEvent& evt, TArray<FCFCoreMod>& InModsList, TArray<FInstallProgressMod>& OutModsList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreUIBaseModel:OnEventReceived", 41)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(evt, EGameModsEvent, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InModsList, TArray<FCFCoreMod>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutModsList, TArray<FInstallProgressMod>, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
    };


}
