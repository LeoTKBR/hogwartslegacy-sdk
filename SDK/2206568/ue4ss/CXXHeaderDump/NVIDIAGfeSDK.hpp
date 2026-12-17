#ifndef UE4SS_SDK_NVIDIAGfeSDK_HPP
#define UE4SS_SDK_NVIDIAGfeSDK_HPP

#include "NVIDIAGfeSDK_enums.hpp"

struct FGfeSDKCreateInputParams
{
    FString AppName;                                                                  // 0x0000 (size: 0x10)
    TArray<EGfeSDKScope> RequiredScopes;                                              // 0x0010 (size: 0x10)
    bool PollForCallbacks;                                                            // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FGfeSDKCreateResponse
{
    uint16 VersionMajor;                                                              // 0x0000 (size: 0x2)
    uint16 VersionMinor;                                                              // 0x0002 (size: 0x2)
    FString NVIDIAGfeVersion;                                                         // 0x0008 (size: 0x10)
    TMap<EGfeSDKScope, EGfeSDKPermission> ScopePermissions;                           // 0x0018 (size: 0x50)

}; // Size: 0x68

struct FGfeSDKHighlightCloseGroupParams
{
    FString GroupId;                                                                  // 0x0000 (size: 0x10)
    bool DestroyHighlights;                                                           // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FGfeSDKHighlightConfigParams
{
    TArray<FGfeSDKHighlightDefinition> HighlightDefinitions;                          // 0x0000 (size: 0x10)
    FString DefaultLocale;                                                            // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FGfeSDKHighlightDefinition
{
    FString ID;                                                                       // 0x0000 (size: 0x10)
    bool UserDefaultInterest;                                                         // 0x0010 (size: 0x1)
    EGfeSDKHighlightType HighlightTags;                                               // 0x0011 (size: 0x1)
    EGfeSDKHighlightSignificance Significance;                                        // 0x0012 (size: 0x1)
    TMap<FString, FString> NameTranslationTable;                                      // 0x0018 (size: 0x50)

}; // Size: 0x68

struct FGfeSDKHighlightGroupView
{
    FString GroupId;                                                                  // 0x0000 (size: 0x10)
    EGfeSDKHighlightType TagsFilter;                                                  // 0x0010 (size: 0x1)
    EGfeSDKHighlightSignificance SignificanceFilter;                                  // 0x0011 (size: 0x1)

}; // Size: 0x18

struct FGfeSDKHighlightOpenGroupParams
{
    FString GroupId;                                                                  // 0x0000 (size: 0x10)
    TMap<FString, FString> GroupDescriptionTranslationTable;                          // 0x0010 (size: 0x50)

}; // Size: 0x60

struct FGfeSDKHighlightScreenshotParams
{
    FString GroupId;                                                                  // 0x0000 (size: 0x10)
    FString HighlightId;                                                              // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FGfeSDKHighlightSummaryParams
{
    TArray<FGfeSDKHighlightGroupView> GroupViews;                                     // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FGfeSDKHighlightVideoParams
{
    FString GroupId;                                                                  // 0x0000 (size: 0x10)
    FString HighlightId;                                                              // 0x0010 (size: 0x10)
    int32 StartDelta;                                                                 // 0x0020 (size: 0x4)
    int32 EndDelta;                                                                   // 0x0024 (size: 0x4)

}; // Size: 0x28

struct FGfeSDKPermissionsChangedData
{
    TMap<EGfeSDKScope, EGfeSDKPermission> ScopePermissions;                           // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FGfeSDKRequestPermissionsParams
{
    TArray<EGfeSDKScope> Scopes;                                                      // 0x0000 (size: 0x10)

}; // Size: 0x10

class UHighlightsCloseGroupAsync : public UBlueprintAsyncActionBase
{
    FHighlightsCloseGroupAsyncOnSuccess OnSuccess;                                    // 0x0030 (size: 0x10)
    void OnHighlightsOperationResultCallback(EGfeSDKReturnCode GfeSdkReturnCode);
    FHighlightsCloseGroupAsyncOnFailure OnFailure;                                    // 0x0040 (size: 0x10)
    void OnHighlightsOperationResultCallback(EGfeSDKReturnCode GfeSdkReturnCode);

    void HighlightsCloseGroup(class UObject* WorldContextObject, FString GroupId, const bool& DestroyHighlights);
}; // Size: 0x70

class UHighlightsConfigureAsync : public UBlueprintAsyncActionBase
{
    FHighlightsConfigureAsyncOnSuccess OnSuccess;                                     // 0x0030 (size: 0x10)
    void OnHighlightsOperationResultCallback(EGfeSDKReturnCode GfeSdkReturnCode);
    FHighlightsConfigureAsyncOnFailure OnFailure;                                     // 0x0040 (size: 0x10)
    void OnHighlightsOperationResultCallback(EGfeSDKReturnCode GfeSdkReturnCode);

    void HighlightsConfigure(class UObject* WorldContextObject, const FGfeSDKHighlightConfigParams& ConfigParams);
}; // Size: 0x78

class UHighlightsFunctionLibrary : public UBlueprintFunctionLibrary
{

    void Poll();
    void ChekIfHighlightsAvailable(const FGfeSDKCreateResponse& InitProperties, bool& VideoGranted, bool& ScreenshotsGranted, EGfeSDKPermission& Video, EGfeSDKPermission& screenshots);
}; // Size: 0x28

class UHighlightsGetNumberAsync : public UBlueprintAsyncActionBase
{
    FHighlightsGetNumberAsyncOnSuccess OnSuccess;                                     // 0x0030 (size: 0x10)
    void OnGetNumberOfHighlightsCallback(EGfeSDKReturnCode GfeSdkReturnCode, int32 NumberOfHighlights);
    FHighlightsGetNumberAsyncOnFailure OnFailure;                                     // 0x0040 (size: 0x10)
    void OnHighlightsOperationResultCallback(EGfeSDKReturnCode GfeSdkReturnCode);

    void HighlightsGetNumberOfHighlights(class UObject* WorldContextObject, FString GroupId, const EGfeSDKHighlightType& TagFilter, const EGfeSDKHighlightSignificance& SignificanceFilter);
}; // Size: 0x70

class UHighlightsOpenGroupAsync : public UBlueprintAsyncActionBase
{
    FHighlightsOpenGroupAsyncOnSuccess OnSuccess;                                     // 0x0030 (size: 0x10)
    void OnHighlightsOperationResultCallback(EGfeSDKReturnCode GfeSdkReturnCode);
    FHighlightsOpenGroupAsyncOnFailure OnFailure;                                     // 0x0040 (size: 0x10)
    void OnHighlightsOperationResultCallback(EGfeSDKReturnCode GfeSdkReturnCode);

    void HighlightsOpenGroup(class UObject* WorldContextObject, const FGfeSDKHighlightOpenGroupParams& Params);
}; // Size: 0xB8

class UHighlightsSetScreenshotAsync : public UBlueprintAsyncActionBase
{
    FHighlightsSetScreenshotAsyncOnSuccess OnSuccess;                                 // 0x0030 (size: 0x10)
    void OnHighlightsOperationResultCallback(EGfeSDKReturnCode GfeSdkReturnCode);
    FHighlightsSetScreenshotAsyncOnFailure OnFailure;                                 // 0x0040 (size: 0x10)
    void OnHighlightsOperationResultCallback(EGfeSDKReturnCode GfeSdkReturnCode);

    void HighlightsSetScreenshot(class UObject* WorldContextObject, FString GroupId, FString HighlightId);
}; // Size: 0x78

class UHighlightsSetVideoAsync : public UBlueprintAsyncActionBase
{
    FHighlightsSetVideoAsyncOnSuccess OnSuccess;                                      // 0x0030 (size: 0x10)
    void OnHighlightsOperationResultCallback(EGfeSDKReturnCode GfeSdkReturnCode);
    FHighlightsSetVideoAsyncOnFailure OnFailure;                                      // 0x0040 (size: 0x10)
    void OnHighlightsOperationResultCallback(EGfeSDKReturnCode GfeSdkReturnCode);

    void HighlightsSetVideo(class UObject* WorldContextObject, FString GroupId, FString HighlightId, const int32& StartDelta, const int32& EndDelta);
}; // Size: 0x80

class UHighlightsSummaryAsync : public UBlueprintAsyncActionBase
{
    FHighlightsSummaryAsyncOnSuccess OnSuccess;                                       // 0x0030 (size: 0x10)
    void OnHighlightsOperationResultCallback(EGfeSDKReturnCode GfeSdkReturnCode);
    FHighlightsSummaryAsyncOnFailure OnFailure;                                       // 0x0040 (size: 0x10)
    void OnHighlightsOperationResultCallback(EGfeSDKReturnCode GfeSdkReturnCode);

    void HighlightsOpenSummary(class UObject* WorldContextObject, const FGfeSDKHighlightSummaryParams& Params);
}; // Size: 0x68

class UInitHighlights : public UBlueprintAsyncActionBase
{
    FInitHighlightsOnSuccess OnSuccess;                                               // 0x0030 (size: 0x10)
    void OnHighlightsInitCallback(EGfeSDKReturnCode GfeSdkReturnCode, FGfeSDKCreateResponse GfeSdkProperties);
    FInitHighlightsOnFailure OnFailure;                                               // 0x0040 (size: 0x10)
    void OnHighlightsOperationResultCallback(EGfeSDKReturnCode GfeSdkReturnCode);

    void InitHighlights(class UObject* WorldContextObject, const FString InGameName, const bool Video, const bool screenshots);
}; // Size: 0x100

class URequestPermissionsAsync : public UBlueprintAsyncActionBase
{
    FRequestPermissionsAsyncOnSuccess OnSuccess;                                      // 0x0030 (size: 0x10)
    void OnHighlightsOperationResultCallback(EGfeSDKReturnCode GfeSdkReturnCode);
    FRequestPermissionsAsyncOnFailure OnFailure;                                      // 0x0040 (size: 0x10)
    void OnHighlightsOperationResultCallback(EGfeSDKReturnCode GfeSdkReturnCode);

    void GFERequestPermissions(class UObject* WorldContextObject, const bool Video, const bool screenshots);
}; // Size: 0x68

#endif
