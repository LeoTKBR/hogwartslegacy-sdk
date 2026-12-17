#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGfeSDKReturnCode
    {
        Success,
        SuccessIpcOldSdk,
        SuccessIpcOldGfe,
        Error,
        ErrorGfeVersion,
        ErrorSdkVersion,
        ErrorModuleNotLoaded,
        ErrorWrongTimeRangeSet,
        ErrorGeneric,
        ErrorNotImplemented,
        ErrorInvalidParameter,
        ErrorNotSet,
        ErrorShadowplayIRDisabled,
        ErrorSDKInUse,
        ErrorGroupNotFound,
        ErrorFileNotFound,
        ErrorHighlightsSetupFailed,
        ErrorHighlightsNotConfigured,
        ErrorHighlightSaveFailed,
        ErrorUnexpectedException,
        ErrorNoHighlights,
        ErrorNoConnection,
        ErrorPermissionNotGranted,
        ErrorPermissionDenied,
        ErrorInvalidHandle,
        ErrorUnhandledException,
        ErrorOutOfMemory,
        ErrorLoadLibrary,
        ErrorLibraryCallFailed,
        ErrorIPCFailed,
        ErrorConnection,
        ErrorLibCallTimeout = 0x20,
        ErrorApplicationLookupFailed,
        ErrorApplicationNotKnown,
        ErrorFeatureDisabled,
        ErrorAppNoOptimization,
        ErrorAppSettingsRead,
        ErrorAppSettingsWrite,
    };
}
