#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEffectEndStyle.hpp>
#include <UE4SS_SDK/SkinFX/BP_SkinFX_Graph_Parent/BP_SkinFX_Graph_Parent_C.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UParticleSystemComponent;
    class USceneComponent;
    class UTimelineComponent;

    // Super Size: 0x5D0
    // Size: 0x670 (unaligned: 0x670, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_SkinFX_ApparateParent_C : public WSDK::ABP_SkinFX_Graph_Parent_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x5D0
        float Appear_RotationBlend_C881C9494301D8595640F9BBD86064CA{}; // 0x5D8
        float Appear_Collapse_C881C9494301D8595640F9BBD86064CA{}; // 0x5DC
        float Appear_Rotation_Amount_C881C9494301D8595640F9BBD86064CA{}; // 0x5E0
        TEnumAsByte<ETimelineDirection::Type> Appear__Direction_C881C9494301D8595640F9BBD86064CA{}; // 0x5E4
        uint8 padding_1[0x3]{}; // 0x5E5
        UTimelineComponent* Appear{}; // 0x5E8
        float Dissapear_Rotation_Blend_73E7A023474E36B120363C82FCBB7787{}; // 0x5F0
        float Dissapear_Collapse_73E7A023474E36B120363C82FCBB7787{}; // 0x5F4
        float Dissapear_Rotation_Amount_73E7A023474E36B120363C82FCBB7787{}; // 0x5F8
        TEnumAsByte<ETimelineDirection::Type> Dissapear__Direction_73E7A023474E36B120363C82FCBB7787{}; // 0x5FC
        uint8 padding_2[0x3]{}; // 0x5FD
        UTimelineComponent* Dissapear{}; // 0x600
        FLinearColor Color{}; // 0x608
        float FadeOutStart{}; // 0x618
        FVector Center{}; // 0x61C
        FVector Scale{}; // 0x628
        bool UseSpecificRotationAxis{}; // 0x634
        uint8 padding_3[0x3]{}; // 0x635
        float Offset{}; // 0x638
        uint8 padding_4[0x4]{}; // 0x63C
        UParticleSystemComponent* Effect{}; // 0x640
        FVector CentreOffset{}; // 0x648
        float ScaleMultiplier{}; // 0x654
        FVector InitialRotation{}; // 0x658
        FVector FinalRotation{}; // 0x664

        // Functions.
        void GetActorBoundsComponent(USceneComponent*& ActorComponent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_ApparateParent.BP_SkinFX_ApparateParent_C:GetActorBoundsComponent", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorComponent, USceneComponent*, 0x0)
        }
        void Dissapear__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_ApparateParent.BP_SkinFX_ApparateParent_C:Dissapear__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Dissapear__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_ApparateParent.BP_SkinFX_ApparateParent_C:Dissapear__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Appear__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_ApparateParent.BP_SkinFX_ApparateParent_C:Appear__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Appear__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_ApparateParent.BP_SkinFX_ApparateParent_C:Appear__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyEnd(ESkinFXEffectEndStyle EndStyle, float CurrentTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_ApparateParent.BP_SkinFX_ApparateParent_C:SkinFXNotifyEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(EndStyle, ESkinFXEffectEndStyle, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurrentTime, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SkinFXUpdateTick(float DeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_ApparateParent.BP_SkinFX_ApparateParent_C:SkinFXUpdateTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Apparate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_ApparateParent.BP_SkinFX_ApparateParent_C:Apparate", 0)
            UE_CALL_FUNCTION()
        }
        void Disapparate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_ApparateParent.BP_SkinFX_ApparateParent_C:Disapparate", 0)
            UE_CALL_FUNCTION()
        }
        void Initialise()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_ApparateParent.BP_SkinFX_ApparateParent_C:Initialise", 0)
            UE_CALL_FUNCTION()
        }
        void OnApparateFinished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_ApparateParent.BP_SkinFX_ApparateParent_C:OnApparateFinished", 0)
            UE_CALL_FUNCTION()
        }
        void OnDisapparateFinished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_ApparateParent.BP_SkinFX_ApparateParent_C:OnDisapparateFinished", 0)
            UE_CALL_FUNCTION()
        }
        void SkinFXInitialUpdate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_ApparateParent.BP_SkinFX_ApparateParent_C:SkinFXInitialUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_SkinFX_ApparateParent(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_ApparateParent.BP_SkinFX_ApparateParent_C:ExecuteUbergraph_BP_SkinFX_ApparateParent", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
