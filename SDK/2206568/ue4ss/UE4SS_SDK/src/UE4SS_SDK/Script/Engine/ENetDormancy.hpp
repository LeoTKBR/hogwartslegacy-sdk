#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum ENetDormancy
    {
        DORM_Never,
        DORM_Awake,
        DORM_DormantAll,
        DORM_DormantPartial,
        DORM_Initial,
    };
}
