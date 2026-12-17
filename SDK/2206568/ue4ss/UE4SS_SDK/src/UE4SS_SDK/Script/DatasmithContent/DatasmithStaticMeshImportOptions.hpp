#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/EDatasmithImportLightmapMax.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/EDatasmithImportLightmapMin.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4 (unaligned: 0x4, alignment: 0x1)
    struct RC_UE4SS_SDK_API FDatasmithStaticMeshImportOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FDatasmithStaticMeshImportOptions& operator=(const FDatasmithStaticMeshImportOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EDatasmithImportLightmapMin MinLightmapResolution{}; // 0x0
        EDatasmithImportLightmapMax MaxLightmapResolution{}; // 0x1
        bool bGenerateLightmapUVs{}; // 0x2
        bool bRemoveDegenerates{}; // 0x3

        // Functions.
    };


}
