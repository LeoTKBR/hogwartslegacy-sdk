#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerEffectInfo.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerMPCGlobals.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilPrimitiveTagRules.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ULocalStencilEffectActorOverrides;
    class UMaterialInterface;
    class UMaterialParameterCollection;
    class UStencilManagerAccessibilityOverrides;
    class UStencilManagerWholeActorOverrides;

    // Super Size: 0x30
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UStencilManagerSettings : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<UMaterialInterface*> StencilPostProcessingMaterials{}; // 0x30
        UMaterialInterface* PreferredStencilPostProcessingMaterial{}; // 0x40
        bool bForcePreferredStencilPostProcessingMaterial{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49
        UMaterialParameterCollection* MaterialParameterCollection{}; // 0x50
        FStencilManagerMPCGlobals MaterialParameterGlobals{}; // 0x58
        uint8 padding_2[0x4]{}; // 0x64
        TArray<FName> Groups{}; // 0x68
        TArray<FStencilManagerEffectInfo> EffectsList{}; // 0x78
        UStencilManagerAccessibilityOverrides* AccessibilityOverrides{}; // 0x88
        UStencilManagerWholeActorOverrides* WholeActorOverrides{}; // 0x90
        FStencilPrimitiveTagRules DefaultLocalStencilTagRules{}; // 0x98
        ULocalStencilEffectActorOverrides* LocalStencilFXOverrides{}; // 0xE8

        // Functions.
    };


}
