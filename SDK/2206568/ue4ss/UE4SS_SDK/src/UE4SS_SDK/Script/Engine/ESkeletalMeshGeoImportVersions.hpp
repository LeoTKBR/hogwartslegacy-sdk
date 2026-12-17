#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESkeletalMeshGeoImportVersions
    {
        Before_Versionning,
        SkeletalMeshBuildRefactor,
        VersionPlusOne,
        LatestVersion = 0x1,
    };
}
