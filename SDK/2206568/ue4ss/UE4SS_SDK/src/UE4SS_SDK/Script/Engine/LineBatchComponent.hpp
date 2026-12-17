#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x480
    // Size: 0x4D0 (unaligned: 0x4D0, alignment: 0x10)
    class RC_UE4SS_SDK_API ULineBatchComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        UMaterialInterface* OverrideMeshMaterial{}; // 0x480
        uint8 padding_1[0x48]{}; // 0x488

        // Functions.
    };


}
