#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERagdollSensoryStatusValueEnum : uint8
    {
        RSSVE_OnGround,
        RSSVE_InAir,
        RSSVE_Hovering,
        RSSVE_Dead,
        RSSVE_GetupObstructed,
        RSSVE_NearDeathKneeling,
        RSSVE_Frozen,
        RSSVE_OnFire,
        RSSVE_Charred,
        RSSVE_Petrified,
        RSSVE_Resurrecting,
    };
}
