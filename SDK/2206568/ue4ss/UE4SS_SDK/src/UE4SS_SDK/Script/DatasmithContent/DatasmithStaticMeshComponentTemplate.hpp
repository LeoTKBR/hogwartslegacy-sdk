#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithObjectTemplate.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UStaticMesh;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UDatasmithStaticMeshComponentTemplate : public WSDK::UDatasmithObjectTemplate
    {
    public:
        // Properties.
        UStaticMesh* StaticMesh{}; // 0x30
        TArray<UMaterialInterface*> OverrideMaterials{}; // 0x38

        // Functions.
    };


}
