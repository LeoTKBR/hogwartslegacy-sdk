#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ModelingComponents/BaseDynamicMeshComponent.hpp>

namespace WSDK
{
    // Super Size: 0x4F0
    // Size: 0x600 (unaligned: 0x600, alignment: 0x10)
    class RC_UE4SS_SDK_API UOctreeDynamicMeshComponent : public WSDK::UBaseDynamicMeshComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x4F0
        bool bExplicitShowWireframe{}; // 0x508
        uint8 padding_2[0xF7]{}; // 0x509

        // Functions.
    };


}
