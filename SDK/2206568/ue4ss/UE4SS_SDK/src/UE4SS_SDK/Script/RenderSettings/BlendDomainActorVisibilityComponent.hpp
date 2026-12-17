#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomainComponentVisibilityComponent.hpp>

namespace WSDK
{
    class AActor;
    class UBlendDomainActorVisibilityComponent;

    // Super Size: 0x270
    // Size: 0x270 (unaligned: 0x270, alignment: 0x10)
    class RC_UE4SS_SDK_API UBlendDomainActorVisibilityComponent : public WSDK::UBlendDomainComponentVisibilityComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x268

        // Functions.
        static UBlendDomainActorVisibilityComponent* CreateForActor(AActor* Actor, bool bTransient, bool bStartEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.BlendDomainActorVisibilityComponent:CreateForActor", 24)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__BlendDomainActorVisibilityComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bTransient, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bStartEnabled, bool, 0x9)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBlendDomainActorVisibilityComponent*, 0x10)
        }
    };


}
