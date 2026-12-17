#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EFileSystemError
    {
        None,
        FailedToReadFromDisk,
        FailedToCreateDirectory,
        FailedToSaveToDisk,
        FailedToOpenFileForWrite,
        FailedFileToLarge,
        FailedGettingDiskSpaceInfo,
        FailedReadOutOfBounds,
    };
}
