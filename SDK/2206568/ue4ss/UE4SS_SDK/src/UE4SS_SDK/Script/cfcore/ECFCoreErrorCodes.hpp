#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECFCoreErrorCodes : uint8
    {
        None,
        ApiError,
        FileSystemError,
        FailedToInitialize,
        AlreadyInitialized,
        NotImplemented,
        InvalidModParams,
        InstalledModNotFound,
        InstallCancelled,
        DownloadCancelled,
        UploadCancelled,
        MissingModsDirectory,
        MissingModsDirectoryMode,
        MissingUserDataDirectory,
        FailedToLoadModsStateFromDisk,
        FailedToSaveModsStateToDisk,
        MissingLatestFileInformation,
        MissingFileInformation,
        FileNotBelongingToMod,
        NoPlatformFilesMatched,
        MissingInstalledMods,
        DetectedUnavailableMod,
        ModAlreadyBeingInstalled,
        FailedToDownloadFile,
        DownloadedFileHasInvalidHash,
        FailedDeletingOutputDirectory,
        FailedDeletingOutputFile,
        FailedToUnzip,
        FailedToMoveModDirectory,
        FailedSettingAuthToken,
        UserNotAuthenticated,
        FailedToCancelAction,
        MissingParameter,
        FailedToVerifySignature,
        ModsNotOwnedByUser,
        MissingModsDetails,
        BindiffInvalidHeader,
        BindiffFailedToApplyPatch,
        UnsupportedStrategy,
        UnsupportedSchemaVersion,
    };
}
