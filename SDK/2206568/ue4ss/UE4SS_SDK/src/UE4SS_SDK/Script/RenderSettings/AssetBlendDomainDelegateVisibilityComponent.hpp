#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/AssetBlendDomainVisibilityComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x230
    // Size: 0x240 (unaligned: 0x240, alignment: 0x10)
    class RC_UE4SS_SDK_API UAssetBlendDomainDelegateVisibilityComponent : public WSDK::UAssetBlendDomainVisibilityComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate VisibilityDelegate{}; // 0x230

        // Functions.
    };


}
