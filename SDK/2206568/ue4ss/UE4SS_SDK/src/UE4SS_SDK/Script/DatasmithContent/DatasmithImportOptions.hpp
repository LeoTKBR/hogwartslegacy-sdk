#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithImportBaseOptions.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithOptionsBase.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithReimportOptions.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/EDatasmithImportActorPolicy.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/EDatasmithImportAssetConflictPolicy.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/EDatasmithImportMaterialQuality.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/EDatasmithImportSearchPackagePolicy.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UDatasmithImportOptions : public WSDK::UDatasmithOptionsBase
    {
    public:
        // Properties.
        EDatasmithImportSearchPackagePolicy SearchPackagePolicy{}; // 0x28
        EDatasmithImportAssetConflictPolicy MaterialConflictPolicy{}; // 0x29
        EDatasmithImportAssetConflictPolicy TextureConflictPolicy{}; // 0x2A
        EDatasmithImportActorPolicy StaticMeshActorImportPolicy{}; // 0x2B
        EDatasmithImportActorPolicy LightImportPolicy{}; // 0x2C
        EDatasmithImportActorPolicy CameraImportPolicy{}; // 0x2D
        EDatasmithImportActorPolicy OtherActorImportPolicy{}; // 0x2E
        EDatasmithImportMaterialQuality MaterialQuality{}; // 0x2F
        FDatasmithImportBaseOptions BaseOptions{}; // 0x30
        FDatasmithReimportOptions ReimportOptions{}; // 0x44
        uint8 padding_1[0x2]{}; // 0x46
        FString Filename{}; // 0x48
        FString FilePath{}; // 0x58
        uint8 padding_2[0x8]{}; // 0x68

        // Functions.
    };


}
