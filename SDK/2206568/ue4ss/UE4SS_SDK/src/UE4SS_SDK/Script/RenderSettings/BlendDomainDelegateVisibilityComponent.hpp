#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomainVisibilityComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x260
    // Size: 0x270 (unaligned: 0x270, alignment: 0x10)
    class RC_UE4SS_SDK_API UBlendDomainDelegateVisibilityComponent : public WSDK::UBlendDomainVisibilityComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate VisibilityDelegate{}; // 0x260

        // Functions.
    };


}
