#ifndef UE4SS_SDK_GooglePAD_HPP
#define UE4SS_SDK_GooglePAD_HPP

#include "GooglePAD_enums.hpp"

class UGooglePADFunctionLibrary : public UBlueprintFunctionLibrary
{

    void ShowCellularDataConfirmation();
    void RequestRemoval(FString Name);
    void RequestInfo(const TArray<FString> AssetPacks);
    void RequestDownload(const TArray<FString> AssetPacks);
    void ReleaseDownloadState(const int32 State);
    void ReleaseAssetPackLocation(const int32 Location);
    void GetTotalBytesToDownload(const int32 State);
    void GetStorageMethod(const int32 Location);
    void GetShowCellularDataConfirmationStatus(EGooglePADCellularDataConfirmStatus& status);
    void GetDownloadStatus(const int32 State);
    void GetDownloadState(FString Name, int32& State);
    void GetBytesDownloaded(const int32 State);
    void GetAssetsPath(const int32 Location);
    void GetAssetPackLocation(FString Name, int32& Location);
    void CancelDownload(const TArray<FString> AssetPacks);
}; // Size: 0x28

#endif
