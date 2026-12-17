#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EBroomEnemyState
    {
        enum Type
        {
            None,
            Follow,
            Lead,
            LeadChangePosition,
            Wait,
        };
    }
}
