#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithAssetImportOptions.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithStaticMeshImportOptions.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/EDatasmithImportScene.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDatasmithImportBaseOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FDatasmithImportBaseOptions& operator=(const FDatasmithImportBaseOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EDatasmithImportScene SceneHandling{}; // 0x0
        bool bIncludeGeometry{}; // 0x1
        bool bIncludeMaterial{}; // 0x2
        bool bIncludeLight{}; // 0x3
        bool bIncludeCamera{}; // 0x4
        bool bIncludeAnimation{}; // 0x5
        uint8 padding_1[0x2]{}; // 0x6
        FDatasmithAssetImportOptions AssetOptions{}; // 0x8
        FDatasmithStaticMeshImportOptions StaticMeshOptions{}; // 0x10

        // Functions.
    };


}
