#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDatasmithImportAssetConflictPolicy : uint8
    {
        Replace,
        Update,
        Use,
        Ignore,
    };
}
