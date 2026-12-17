#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum ECloudStorageDelegate
    {
        CSD_KeyValueReadComplete,
        CSD_KeyValueWriteComplete,
        CSD_ValueChanged,
        CSD_DocumentQueryComplete,
        CSD_DocumentReadComplete,
        CSD_DocumentWriteComplete,
        CSD_DocumentConflictDetected,
    };
}
