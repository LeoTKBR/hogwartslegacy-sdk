#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDebugTypeEnum : uint8
    {
        ChaosNiagara_DebugType_NoDebug,
        ChaosNiagara_DebugType_ColorBySolver,
        ChaosNiagara_DebugType_ColorByParticleIndex,
    };
}
