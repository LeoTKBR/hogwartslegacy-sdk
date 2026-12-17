#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraScriptUsage : uint8
    {
        Function,
        Module,
        DynamicInput,
        ParticleSpawnScript,
        ParticleSpawnScriptInterpolated,
        ParticleUpdateScript,
        ParticleEventScript,
        ParticleSimulationStageScript,
        ParticleGPUComputeScript,
        EmitterSpawnScript,
        EmitterUpdateScript,
        SystemSpawnScript,
        SystemUpdateScript,
    };
}
