#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum ENiagaraBindingSource
    {
        ImplicitFromSource,
        ExplicitParticles,
        ExplicitEmitter,
        ExplicitSystem,
        ExplicitUser,
        MaxBindingSource,
    };
}
