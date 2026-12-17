#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/ChannelingSpellTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class UInteractionArchitectAsset;
    class UMaterialInterface;
    class UMultiFX2_Base;
    class UObject;
    class USceneComponent;
    class USkinFXComponent;

    // Super Size: 0x960
    // Size: 0xC28 (unaligned: 0xC28, alignment: 0x8)
    class RC_UE4SS_SDK_API AFinisherSpellTool : public WSDK::AChannelingSpellTool
    {
    public:
        // Properties.
        float InitialWorldTimeDilation{}; // 0x960
        float InitialPlayerTimeDilation{}; // 0x964
        float FinishWorldTimeDilation{}; // 0x968
        uint8 padding_1[0x4]{}; // 0x96C
        TSubclassOf<AMunitionType_Base> HitAOEMunitionActor{}; // 0x970
        FGameplayTagContainer HitAOEMunitionTagContainer{}; // 0x978
        UInteractionArchitectAsset* HitAOEMunitionDataAsset{}; // 0x998
        TArray<UMultiFX2_Base*> HitFX2{}; // 0x9A0
        bool DestroyTargetOnDeath{}; // 0x9B0
        uint8 padding_2[0x7]{}; // 0x9B1
        TSubclassOf<AMunitionType_Base> AOEMunitionActor{}; // 0x9B8
        FGameplayTagContainer AOEMunitionTagContainer{}; // 0x9C0
        UInteractionArchitectAsset* AOEMunitionDataAsset{}; // 0x9E0
        TArray<UMultiFX2_Base*> DeathFX2{}; // 0x9E8
        UMaterialInterface* DeathDecalMaterial{}; // 0x9F8
        FVector DeathDecalSize{}; // 0xA00
        float DeathDecalLifeSpan{}; // 0xA0C
        float DeathDecalFadeTime{}; // 0xA10
        uint8 padding_3[0x4]{}; // 0xA14
        UClass* DeathDecal3D{}; // 0xA18
        bool DeathDecal3DRandomOrientation{}; // 0xA20
        bool DeathDecalOnlyOnGround{}; // 0xA21
        uint8 padding_4[0x6]{}; // 0xA22
        TArray<UMultiFX2_Base*> GroundFX2{}; // 0xA28
        uint8 padding_5[0x1C8]{}; // 0xA38
        AActor* TargetActor{}; // 0xC00
        USceneComponent* TargetComponent{}; // 0xC08
        uint8 padding_6[0x18]{}; // 0xC10

        // Functions.
        void SpellStarted(AActor* WandWielder)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FinisherSpellTool:SpellStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(WandWielder, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFinisherHit(AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FinisherSpellTool:OnFinisherHit", 8)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFinisherEnd(AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FinisherSpellTool:OnFinisherEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFinisherDeath(AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FinisherSpellTool:OnFinisherDeath", 8)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        USkinFXComponent* GetSkinFxComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FinisherSpellTool:GetSkinFxComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USkinFXComponent*, 0x0)
        }
        void FinisherFail()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FinisherSpellTool:FinisherFail", 0)
            UE_CALL_FUNCTION()
        }
    };


}
