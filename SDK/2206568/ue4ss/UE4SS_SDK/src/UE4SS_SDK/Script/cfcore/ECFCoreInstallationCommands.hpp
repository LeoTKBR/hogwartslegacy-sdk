#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECFCoreInstallationCommands
    {
        Download,
        ValidateInstalledMod,
        DeltaDiffSupported,
        DownloadDelta,
        VerifyHash,
        Unzip,
        ApplyDeltaPatch,
        DeleteOutputDir,
        MoveToOutputDir,
        Cleanup,
    };
}
