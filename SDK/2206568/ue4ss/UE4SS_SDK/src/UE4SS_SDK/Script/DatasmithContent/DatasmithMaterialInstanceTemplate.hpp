#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithObjectTemplate.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithStaticParameterSetTemplate.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <UE4SS_SDK/Script/Engine/Texture.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UTexture;

    // Super Size: 0x30
    // Size: 0x198 (unaligned: 0x198, alignment: 0x8)
    class RC_UE4SS_SDK_API UDatasmithMaterialInstanceTemplate : public WSDK::UDatasmithObjectTemplate
    {
    public:
        // Properties.
        TSoftObjectPtr<UMaterialInterface> ParentMaterial{}; // 0x30
        TMap<FName, float> ScalarParameterValues{}; // 0x58
        TMap<FName, FLinearColor> VectorParameterValues{}; // 0xA8
        TMap<FName, TSoftObjectPtr<UTexture>> TextureParameterValues{}; // 0xF8
        FDatasmithStaticParameterSetTemplate StaticParameters{}; // 0x148

        // Functions.
    };


}
