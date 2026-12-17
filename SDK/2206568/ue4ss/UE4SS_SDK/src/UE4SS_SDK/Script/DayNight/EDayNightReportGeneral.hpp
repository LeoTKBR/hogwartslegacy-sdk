#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDayNightReportGeneral
    {
        DateTime,
        Time,
        NormalizedTime,
        ProbeLerp,
        ProbeIndex,
        BlendDomainIndoors,
        BlendDomainDayNight,
        BlendDomainOvercast,
        Eye,
        GlobalSS,
    };
}
