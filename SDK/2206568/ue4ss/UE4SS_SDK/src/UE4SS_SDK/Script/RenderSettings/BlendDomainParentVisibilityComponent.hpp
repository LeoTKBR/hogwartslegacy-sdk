#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomainComponentVisibilityComponent.hpp>

namespace WSDK
{
    class UBlendDomainParentVisibilityComponent;
    class USceneComponent;

    // Super Size: 0x270
    // Size: 0x270 (unaligned: 0x270, alignment: 0x10)
    class RC_UE4SS_SDK_API UBlendDomainParentVisibilityComponent : public WSDK::UBlendDomainComponentVisibilityComponent
    {
    public:
        // Properties.
        bool bPropagateToChildren{}; // 0x268
        uint8 padding_1[0x7]{}; // 0x269

        // Functions.
        static UBlendDomainParentVisibilityComponent* CreateForParentComponent(USceneComponent* Parent, bool bTransient, bool bStartEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.BlendDomainParentVisibilityComponent:CreateForParentComponent", 24)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__BlendDomainParentVisibilityComponent")
            UE_COPY_PROPERTY_CUSTOM(Parent, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bTransient, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bStartEnabled, bool, 0x9)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBlendDomainParentVisibilityComponent*, 0x10)
        }
    };


}
