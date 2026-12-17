#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParameters.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UFogParams;
    class UMaterialParameterCollection;
    class UNiagaraParameterCollection;

    // Super Size: 0x30
    // Size: 0x228 (unaligned: 0x228, alignment: 0x8)
    class RC_UE4SS_SDK_API UFogDefinitions : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<UFogParams*> Definitions{}; // 0x30
        FExpHeightFogParameters BaseFog{}; // 0x40
        UMaterialParameterCollection* SurfaceFogMaterialParameterCollection{}; // 0x218
        UNiagaraParameterCollection* SurfaceFogNiagaraParameterCollection{}; // 0x220

        // Functions.
    };


}
