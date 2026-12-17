#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ModelingComponents/BaseDynamicMeshComponent.hpp>
#include <UE4SS_SDK/Script/ModelingComponents/EDynamicMeshTangentCalcType.hpp>

namespace WSDK
{
    // Super Size: 0x4F0
    // Size: 0x640 (unaligned: 0x640, alignment: 0x10)
    class RC_UE4SS_SDK_API USimpleDynamicMeshComponent : public WSDK::UBaseDynamicMeshComponent
    {
    public:
        // Properties.
        EDynamicMeshTangentCalcType TangentsType{}; // 0x4F0
        bool bInvalidateProxyOnChange{}; // 0x4F1
        uint8 padding_1[0x36]{}; // 0x4F2
        bool bExplicitShowWireframe{}; // 0x528
        uint8 padding_2[0x47]{}; // 0x529
        bool bDrawOnTop{}; // 0x570
        uint8 padding_3[0xCF]{}; // 0x571

        // Functions.
    };


}
