#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDatasmithImportMaterialQuality : uint8
    {
        UseNoFresnelCurves,
        UseSimplifierFresnelCurves,
        UseRealFresnelCurves,
    };
}
