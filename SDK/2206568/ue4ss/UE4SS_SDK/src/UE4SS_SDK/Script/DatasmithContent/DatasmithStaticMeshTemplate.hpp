#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithMeshBuildSettingsTemplate.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithMeshSectionInfoMapTemplate.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithObjectTemplate.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithStaticMaterialTemplate.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDatasmithStaticMeshTemplate : public WSDK::UDatasmithObjectTemplate
    {
    public:
        // Properties.
        FDatasmithMeshSectionInfoMapTemplate SectionInfoMap{}; // 0x30
        int32 LightMapCoordinateIndex{}; // 0x80
        int32 LightMapResolution{}; // 0x84
        TArray<FDatasmithMeshBuildSettingsTemplate> BuildSettings{}; // 0x88
        TArray<FDatasmithStaticMaterialTemplate> StaticMaterials{}; // 0x98

        // Functions.
    };


}
