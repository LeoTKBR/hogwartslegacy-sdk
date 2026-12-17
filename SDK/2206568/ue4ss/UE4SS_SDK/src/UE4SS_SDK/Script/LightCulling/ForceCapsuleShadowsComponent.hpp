#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/LightCulling/ForceCapsuleShadowsSettings.hpp>

namespace WSDK
{
    class AActor;
    class UForceCapsuleShadowsComponent;

    // Super Size: 0xD0
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UForceCapsuleShadowsComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FForceCapsuleShadowsSettings Settings{}; // 0xD0
        uint8 bDisable : 1{}; // 0xF0 (0x1)
        uint8 padding_1[0x7]{}; // 0xF1

        // Functions.
        void UpdateSettings(FForceCapsuleShadowsSettings NewSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.ForceCapsuleShadowsComponent:UpdateSettings", 32)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSettings.DynamicShadowEndDistanceMeters, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSettings.CapsuleShadowStartDistanceMeters, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSettings.CapsuleShadowEndDistanceMeters, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSettings.CapsuleIndirectShadowStartDistanceMeters, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSettings.CapsuleIndirectShadowEndDistanceMeters, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSettings.CapsuleIndirectShadowMinVisibilityAtStart, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSettings.CapsuleIndirectShadowMinVisibilityAtEnd, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewSettings.bControlDynamicShadow, 0x0, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewSettings.bControlCapsuleShadow, 0x0, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewSettings.bControlCapsuleIndirectShadow, 0x0, 0x1C)
            UE_CALL_FUNCTION()
        }
        void Enabled(bool& bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.ForceCapsuleShadowsComponent:Enabled", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
        }
        void Enable(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.ForceCapsuleShadowsComponent:Enable", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static void DetachAndDestroyForceCapsuleShadows(AActor* Owner, UForceCapsuleShadowsComponent* ExistingForceCapsuleShadowsComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.ForceCapsuleShadowsComponent:DetachAndDestroyForceCapsuleShadows", 16)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__ForceCapsuleShadowsComponent")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ExistingForceCapsuleShadowsComponent, UForceCapsuleShadowsComponent*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void DestroyForceCapsuleShadows()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.ForceCapsuleShadowsComponent:DestroyForceCapsuleShadows", 0)
            UE_CALL_FUNCTION()
        }
        static void CreateAndAttachForceCapsuleShadows(AActor* Owner, FForceCapsuleShadowsSettings NewSettings, UForceCapsuleShadowsComponent*& NewForceCapsuleShadowsComponent, bool bTransient)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.ForceCapsuleShadowsComponent:CreateAndAttachForceCapsuleShadows", 49)
            UE_SET_STATIC_SELF("/Script/LightCulling.Default__ForceCapsuleShadowsComponent")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSettings.DynamicShadowEndDistanceMeters, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSettings.CapsuleShadowStartDistanceMeters, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSettings.CapsuleShadowEndDistanceMeters, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSettings.CapsuleIndirectShadowStartDistanceMeters, 0x8, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSettings.CapsuleIndirectShadowEndDistanceMeters, 0x8, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSettings.CapsuleIndirectShadowMinVisibilityAtStart, 0x8, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSettings.CapsuleIndirectShadowMinVisibilityAtEnd, 0x8, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewSettings.bControlDynamicShadow, 0x8, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewSettings.bControlCapsuleShadow, 0x8, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewSettings.bControlCapsuleIndirectShadow, 0x8, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bTransient, bool, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewForceCapsuleShadowsComponent, UForceCapsuleShadowsComponent*, 0x28)
        }
    };


}
