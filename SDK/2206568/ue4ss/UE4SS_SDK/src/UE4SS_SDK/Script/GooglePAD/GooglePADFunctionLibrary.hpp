#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/GooglePAD/EGooglePADCellularDataConfirmStatus.hpp>
#include <UE4SS_SDK/Script/GooglePAD/EGooglePADDownloadStatus.hpp>
#include <UE4SS_SDK/Script/GooglePAD/EGooglePADErrorCode.hpp>
#include <UE4SS_SDK/Script/GooglePAD/EGooglePADStorageMethod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UGooglePADFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static EGooglePADErrorCode ShowCellularDataConfirmation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GooglePAD.GooglePADFunctionLibrary:ShowCellularDataConfirmation", 1)
            UE_SET_STATIC_SELF("/Script/GooglePAD.Default__GooglePADFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EGooglePADErrorCode, 0x0)
        }
        static EGooglePADErrorCode RequestRemoval(FString& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GooglePAD.GooglePADFunctionLibrary:RequestRemoval", 17)
            UE_SET_STATIC_SELF("/Script/GooglePAD.Default__GooglePADFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EGooglePADErrorCode, 0x10)
        }
        static EGooglePADErrorCode RequestInfo(TArray<FString> AssetPacks)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GooglePAD.GooglePADFunctionLibrary:RequestInfo", 17)
            UE_SET_STATIC_SELF("/Script/GooglePAD.Default__GooglePADFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(AssetPacks, TArray<FString>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EGooglePADErrorCode, 0x10)
        }
        static EGooglePADErrorCode RequestDownload(TArray<FString> AssetPacks)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GooglePAD.GooglePADFunctionLibrary:RequestDownload", 17)
            UE_SET_STATIC_SELF("/Script/GooglePAD.Default__GooglePADFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(AssetPacks, TArray<FString>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EGooglePADErrorCode, 0x10)
        }
        static void ReleaseDownloadState(int32 State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GooglePAD.GooglePADFunctionLibrary:ReleaseDownloadState", 4)
            UE_SET_STATIC_SELF("/Script/GooglePAD.Default__GooglePADFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(State, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ReleaseAssetPackLocation(int32 Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GooglePAD.GooglePADFunctionLibrary:ReleaseAssetPackLocation", 4)
            UE_SET_STATIC_SELF("/Script/GooglePAD.Default__GooglePADFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Location, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static int32 GetTotalBytesToDownload(int32 State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GooglePAD.GooglePADFunctionLibrary:GetTotalBytesToDownload", 8)
            UE_SET_STATIC_SELF("/Script/GooglePAD.Default__GooglePADFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(State, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static EGooglePADStorageMethod GetStorageMethod(int32 Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GooglePAD.GooglePADFunctionLibrary:GetStorageMethod", 5)
            UE_SET_STATIC_SELF("/Script/GooglePAD.Default__GooglePADFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Location, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EGooglePADStorageMethod, 0x4)
        }
        static EGooglePADErrorCode GetShowCellularDataConfirmationStatus(EGooglePADCellularDataConfirmStatus& status)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GooglePAD.GooglePADFunctionLibrary:GetShowCellularDataConfirmationStatus", 2)
            UE_SET_STATIC_SELF("/Script/GooglePAD.Default__GooglePADFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(status, EGooglePADCellularDataConfirmStatus, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(EGooglePADErrorCode, 0x1)
        }
        static EGooglePADDownloadStatus GetDownloadStatus(int32 State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GooglePAD.GooglePADFunctionLibrary:GetDownloadStatus", 5)
            UE_SET_STATIC_SELF("/Script/GooglePAD.Default__GooglePADFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(State, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EGooglePADDownloadStatus, 0x4)
        }
        static EGooglePADErrorCode GetDownloadState(FString& Name, int32& State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GooglePAD.GooglePADFunctionLibrary:GetDownloadState", 21)
            UE_SET_STATIC_SELF("/Script/GooglePAD.Default__GooglePADFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(State, int32, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(EGooglePADErrorCode, 0x14)
        }
        static int32 GetBytesDownloaded(int32 State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GooglePAD.GooglePADFunctionLibrary:GetBytesDownloaded", 8)
            UE_SET_STATIC_SELF("/Script/GooglePAD.Default__GooglePADFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(State, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static FString GetAssetsPath(int32 Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GooglePAD.GooglePADFunctionLibrary:GetAssetsPath", 24)
            UE_SET_STATIC_SELF("/Script/GooglePAD.Default__GooglePADFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Location, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static EGooglePADErrorCode GetAssetPackLocation(FString& Name, int32& Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GooglePAD.GooglePADFunctionLibrary:GetAssetPackLocation", 21)
            UE_SET_STATIC_SELF("/Script/GooglePAD.Default__GooglePADFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, int32, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(EGooglePADErrorCode, 0x14)
        }
        static EGooglePADErrorCode CancelDownload(TArray<FString> AssetPacks)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GooglePAD.GooglePADFunctionLibrary:CancelDownload", 17)
            UE_SET_STATIC_SELF("/Script/GooglePAD.Default__GooglePADFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(AssetPacks, TArray<FString>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EGooglePADErrorCode, 0x10)
        }
    };


}
