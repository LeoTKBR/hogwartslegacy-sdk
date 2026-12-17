#ifndef UE4SS_SDK_cfcore_ui_HPP
#define UE4SS_SDK_cfcore_ui_HPP

#include "cfcore_ui_enums.hpp"

struct FCFCoreThemeRowData : public FTableRowBase
{
    bool RoundedMode;                                                                 // 0x0008 (size: 0x1)
    FLinearColor MainFont;                                                            // 0x000C (size: 0x10)
    FLinearColor SecondaryFont;                                                       // 0x001C (size: 0x10)
    FLinearColor BackgroundColor;                                                     // 0x002C (size: 0x10)
    FLinearColor ClassUnderline;                                                      // 0x003C (size: 0x10)
    FLinearColor Button_SignIn;                                                       // 0x004C (size: 0x10)
    FLinearColor SideBar;                                                             // 0x005C (size: 0x10)
    FLinearColor Button_SideMenu;                                                     // 0x006C (size: 0x10)
    FLinearColor Search_SideMenu;                                                     // 0x007C (size: 0x10)
    FLinearColor ModWindow;                                                           // 0x008C (size: 0x10)
    FLinearColor Button_Install;                                                      // 0x009C (size: 0x10)
    FLinearColor Button_Uninstall;                                                    // 0x00AC (size: 0x10)
    FLinearColor Button_Update;                                                       // 0x00BC (size: 0x10)
    FLinearColor ExamineBackground;                                                   // 0x00CC (size: 0x10)
    FLinearColor InfoBackground;                                                      // 0x00DC (size: 0x10)
    FLinearColor NotificationBackground;                                              // 0x00EC (size: 0x10)

}; // Size: 0x100

struct FInstallProgressMod
{
    FInstalledMod mod;                                                                // 0x0000 (size: 0x440)
    FLibraryProgress progress;                                                        // 0x0440 (size: 0x40)
    EInstallStatus installStatus;                                                     // 0x0481 (size: 0x1)
    class UTexture2DDynamic* DynamicImage;                                            // 0x0488 (size: 0x8)
    TMap<UTexture2D*, FText> ShowcaseImages;                                          // 0x0490 (size: 0x50)
    FScreenshotInfo Screenshots_Info;                                                 // 0x04E0 (size: 0x20)
    TArray<FCategory> Categories;                                                     // 0x0500 (size: 0x10)
    class UWidget* ModSlotRef;                                                        // 0x0510 (size: 0x8)

}; // Size: 0x518

struct FModIdentification
{
    int64 ID;                                                                         // 0x0000 (size: 0x8)
    int64 mainFileId;                                                                 // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FScreenshotInfo
{
    TArray<UTexture2DDynamic*> screenshots;                                           // 0x0000 (size: 0x10)
    TArray<FString> Descriptions;                                                     // 0x0010 (size: 0x10)

}; // Size: 0x20

class ICFCoreUIBaseModel : public IInterface
{

    void OnEventReceived_LibraryProgress(const EGameModsEvent& evt, const FLibraryProgress& progress, TArray<FInstallProgressMod>& OutModsList);
    void OnEventReceived_Installed(const EGameModsEvent& evt, const TArray<FInstalledMod>& InModsList, TArray<FInstallProgressMod>& OutModsList);
    void OnEventReceived(const EGameModsEvent& evt, const TArray<FCFCoreMod>& InModsList, TArray<FInstallProgressMod>& OutModsList);
}; // Size: 0x28

class ICFCoreUIBaseView : public IInterface
{

    void OnEventBroadcasted(EGameModsEvent evt, const TArray<FInstallProgressMod>& ModsList, const FCFCoreApiResponsePagination& pagination);
}; // Size: 0x28

class UBindButtonSystem : public UEngineSubsystem
{
    FBindButtonSystemControllerButtonInViewState ControllerButtonInViewState;         // 0x0030 (size: 0x10)
    void ControllerButtonInViewState(FKey Key, EViewState State);

    void StartBind();
    void SetViewState(EViewState NewState);
    void EndBind();
    void ControllerAction(FKey Key);
}; // Size: 0x58

class UCFCoreButtonImage : public UImage
{
    bool UseDefaultBrushOnPC;                                                         // 0x0210 (size: 0x1)
    FSlateBrush PlayStationButtonImage;                                               // 0x0218 (size: 0x88)
    FSlateBrush XboxButtonImage;                                                      // 0x02A0 (size: 0x88)

}; // Size: 0x328

class UCFCoreGamepadCursorSettings : public UDeveloperSettings
{
    FRuntimeFloatCurve AnalogCursorAccelerationCurve;                                 // 0x0038 (size: 0x88)
    float MaxAnalogCursorSpeed;                                                       // 0x00C0 (size: 0x4)
    float MaxAnalogCursorSpeedWhenHovered;                                            // 0x00C4 (size: 0x4)
    float AnalogCursorDragCoefficient;                                                // 0x00C8 (size: 0x4)
    float AnalogCursorDragCoefficientWhenHovered;                                     // 0x00CC (size: 0x4)
    float MinAnalogCursorSpeed;                                                       // 0x00D0 (size: 0x4)
    float AnalogCursorDeadZone;                                                       // 0x00D4 (size: 0x4)
    float AnalogCursorAccelerationMultiplier;                                         // 0x00D8 (size: 0x4)
    float AnalogCursorSize;                                                           // 0x00DC (size: 0x4)
    bool bUseEngineAnalogCursor;                                                      // 0x00E0 (size: 0x1)
    bool bAnalogCursorNoAcceleration;                                                 // 0x00E1 (size: 0x1)

}; // Size: 0xF8

class UCFCoreMathHelperFunctionLibrary : public UBlueprintFunctionLibrary
{

    void Int64_SubOne(int64 Value);
    void Int64_AddOne(int64 Value);
    void Int32_SubOne(int32 Value);
    void Int32_AddOne(int32 Value);
}; // Size: 0x28

class UCFCoreRichText : public URichTextBlock
{
    TMap<FString, UTexture2DDynamic*> ImageMap;                                       // 0x0678 (size: 0x50)

}; // Size: 0x6E8

class UCFCoreRichTextBlockICodeBlockDecorator : public URichTextBlockDecorator
{
}; // Size: 0x28

class UCFCoreRichTextBlockImageDecorator : public URichTextBlockImageDecorator
{
    class UCFCoreRichText* CoreRichText;                                              // 0x0030 (size: 0x8)
    FCFCoreRichTextBlockImageDecoratorOnSuccess OnSuccess;                            // 0x0038 (size: 0x10)
    void CFCoreDownloadImageDelegate(class UTexture2DDynamic* Texture, FString URL);
    FCFCoreRichTextBlockImageDecoratorOnFail OnFail;                                  // 0x0048 (size: 0x10)
    void CFCoreDownloadImageDelegate(class UTexture2DDynamic* Texture, FString URL);

    void SetImageToMap(class UTexture2DDynamic* Image, FString ImageURL);
}; // Size: 0x58

class UCFCoreThemeSettings : public UBlueprintFunctionLibrary
{

    void CommitThemeData(class UDataTable* themeDataTable, FString themeName, const FCFCoreThemeRowData& Data);
}; // Size: 0x28

class UCFCoreUIModel : public UObject
{
}; // Size: 0x80

class UCFCoreUISubsystem : public UGameInstanceSubsystem
{
    FCFCoreUISubsystemUIPurchaseModDelegate UIPurchaseModDelegate;                    // 0x0030 (size: 0x10)
    void CFCoreUIPurchaseModDelegate(const int64& modId);
    FCFCoreUISubsystemUIPurchaseModsDelegate UIPurchaseModsDelegate;                  // 0x0040 (size: 0x10)
    void CFCoreUIPurchaseModsDelegate(const TArray<int64>& ModsId);
    FMyRatings UserRatings;                                                           // 0x0050 (size: 0x20)
    FCFCoreUISubsystemModsRatingsInit ModsRatingsInit;                                // 0x0070 (size: 0x10)
    void CFCoreUIOnModRatingsInit();
    bool bRatingsInitialized;                                                         // 0x0080 (size: 0x1)
    TArray<UObject*> Models;                                                          // 0x0210 (size: 0x10)

    void UpdateModRating(int64 modId, ECFCoreRatingVoteDirection Vote);
    void UpdateMod(const FCFCoreMod& mod);
    void UpdateAllModRatings(const FUpdateAllModRatingsReceivedModsRatingsInit& ReceivedModsRatingsInit);
    void UnsubscribeViewFromEvents(class UObject* View, const TArray<EGameModsEvent>& evts);
    void UnsubscribeViewFromEvent(class UObject* View, const EGameModsEvent& evt);
    void UnregisterModelClass(const UClass* modelClass);
    void UninstallMod(const FCFCoreMod& mod);
    void TryInstallMod(const FInstallProgressMod& InstallProgressMod, bool bIsUploadedByLocalPlayer);
    void SubscribeViewToEvents(class UObject* View, const TArray<EGameModsEvent>& evts, bool initializeView);
    void SubscribeViewToEvent(class UObject* View, const EGameModsEvent& evt, bool initializeView);
    void SetMod(FCFCoreMod mod, FInstalledMod InInstalledMod, FInstalledMod& OutInstalledMod);
    void SearchMods(const FCFCoreSearchModsFilter& Filter, const FCFCoreApiRequestPagination& pagination);
    void ReleaseUIController();
    void RegisterTryInstallModResultDelegate(const FRegisterTryInstallModResultDelegateTryInstallModResultDelegate& tryInstallModResultDelegate);
    void RegisterPurchaseModsDelegate(const FRegisterPurchaseModsDelegatePurchaseModsDelegate& PurchaseModsDelegate);
    void RegisterPurchaseModDelegate(const FRegisterPurchaseModDelegatePurchaseModDelegate& PurchaseModDelegate);
    void RegisterModelClass(const UClass* modelClass);
    void RegisterErrorDelegate(const FRegisterErrorDelegateErrorDelegate& errorDelegate);
    void PurchaseMods(TArray<int64> ModsId);
    void PurchaseMod(int64 modId);
    void OnUpdateModRatingError(const FCFCoreError& Error);
    void OnUpdateModRating();
    void OnUninstall(const FInstalledMod& InstalledMod);
    void OnSearchModsError(const FCFCoreError& Error);
    void OnSearchMods(const TArray<FCFCoreMod>& mods, const FCFCoreApiResponsePagination& pagination);
    void OnRatingsReceived(const FMyRatings& ratings);
    void OnMyModsError(const FCFCoreError& Error);
    void OnMyMods(const TArray<FCFCoreMod>& mods);
    void OnModUninstallError(const FCFCoreError& Error);
    void OnModInstallError(const FCFCoreError& Error);
    void OnInstallProgress(const FLibraryProgress& progress);
    void OnGetMyRatingsError(const FCFCoreError& Error);
    void OnGetModsByIds(const TArray<FCFCoreMod>& mods);
    void OnGetInstalledModsError(const FCFCoreError& Error);
    void OnGetInstalledMods(const TArray<FInstalledMod>& installedMods);
    void OnGetCookerSdkVersionError(const FCFCoreError& Error);
    void OnGetCookerSdkVersion();
    void OnFinishedUpdating(const FInstalledMod& updatedMod);
    void OnFinishedInstalling(const FInstalledMod& InstalledMod);
    void OnCancelModInstallationSuccess();
    void OnCancelModInstallation(const FCFCoreError& Error);
    void MakeFInstallProgressModFromID(int64 ID);
    void MakeFInstallProgressMod(const FCFCoreMod& mod);
    void IsAnyModInstalling();
    void InstallMod(const FCFCoreMod& mod);
    void InitializeUIController();
    void InitializeModView(class UObject* View, const FCFCoreMod& mod);
    void GetMyMods();
    void GetModSize(const FInstallProgressMod& InstallProgressMod);
    void GetModNeedsUpdate(const int64 ID);
    void GetModById(FInstallProgressMod& OutMod, const int64 ID);
    void GetInstalledMods();
    void GetCookerSdkVersion();
    void CanInstallMod(const FInstallProgressMod& InstallProgressMod, bool bIsUploadedByLocalPlayer);
    void CancelModInstallation(const FCFCoreMod& mod);
    void ApiGetModsById(const TArray<int64>& modIds);
}; // Size: 0x240

class UCFCoreVirtualCursorFunctionLibrary : public UBlueprintFunctionLibrary
{

    void IsCursorOverInteractableWidget();
    void EnableVirtualCursor(class APlayerController* PC);
    void DisableVirtualCursor(class APlayerController* PC);
}; // Size: 0x28

#endif
