#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELibraryProgressState : uint8
    {
        Pending,
        Downloading,
        Uploading,
        Validating,
        PendingUnzipping,
        Unzipping,
        PendingZipping,
        Zipping,
        Patching,
        Copying,
        CleaningUp,
        Cancelling,
        SuccessfullyCompleted,
        FailedToComplete,
    };
}
