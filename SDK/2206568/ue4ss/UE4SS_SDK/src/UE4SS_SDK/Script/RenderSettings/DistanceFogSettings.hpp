#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DistanceFog.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UMaterialParameterCollection;

    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UDistanceFogSettings : public WSDK::UDataAsset
    {
    public:
        // Properties.
        UMaterialParameterCollection* DistanceFogMPC{}; // 0x30
        UMaterialInterface* DistanceFogPPMaterial{}; // 0x38
        TArray<FDistanceFog> Settings{}; // 0x40

        // Functions.
    };


}
