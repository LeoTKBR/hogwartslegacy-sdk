#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EApplyModsResult : uint8
    {
        OK,
        Error_InstalledVersionNotFound,
        Error_StagedVersionNotFound,
        Error_ModStageFailed,
        Error_ModUnstageFailed,
        Error_ModConfigInvalid,
        Error_RemoveExternalModFailed,
    };
}
