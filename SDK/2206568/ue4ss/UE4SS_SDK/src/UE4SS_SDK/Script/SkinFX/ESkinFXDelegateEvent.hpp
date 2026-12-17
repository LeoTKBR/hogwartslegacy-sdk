#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESkinFXDelegateEvent : uint8
    {
        Event_Start,
        Event_Restart,
        Event_Finish,
        Envelope_StartAttack,
        Envelope_FirstEnterSustain,
        Envelope_LoopSustain,
        Envelope_BeginRelease,
        Envelope_EndRelease,
        EndCalled_Immediately,
        EndCalled_JumpToRelease,
        EndCalled_EndSustainHold,
    };
}
