#ifndef UE4SS_SDK_BP_CFCoreUIModel_HPP
#define UE4SS_SDK_BP_CFCoreUIModel_HPP

class UBP_CFCoreUIModel_C : public UCFCoreUIModel
{

    void OnEventReceived(const EGameModsEvent& evt, const TArray<FCFCoreMod>& InModsList, TArray<FInstallProgressMod>& OutModsList);
    void OnEventReceived_LibraryProgress(const EGameModsEvent& evt, const FLibraryProgress& progress, TArray<FInstallProgressMod>& OutModsList);
}; // Size: 0x80

#endif
