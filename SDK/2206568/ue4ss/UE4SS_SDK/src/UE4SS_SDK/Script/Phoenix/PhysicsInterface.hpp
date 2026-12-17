#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class ASpellTool;
    class UInteractionArchitectAsset;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IPhysicsInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        bool WingardiumStart(ASpellTool* SpellTool, AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:WingardiumStart", 17)
            UE_COPY_PROPERTY_CUSTOM(SpellTool, ASpellTool*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void OnWingardiumGhostStart(ASpellTool* SpellTool, AActor* Instigator, TArray<UInteractionArchitectAsset*>& DataAssets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:OnWingardiumGhostStart", 32)
            UE_COPY_PROPERTY_CUSTOM(SpellTool, ASpellTool*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DataAssets, TArray<UInteractionArchitectAsset*>, 0x10)
        }
        void OnWingardiumFailed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:OnWingardiumFailed", 0)
            UE_CALL_FUNCTION()
        }
        void OnWingardiumEnd(AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:OnWingardiumEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLeviosoFailed(bool InitiatedByPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:OnLeviosoFailed", 1)
            UE_COPY_PROPERTY_CUSTOM(InitiatedByPlayer, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLeviosoEnd(AActor* Instigator, bool InitiatedByPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:OnLeviosoEnd", 9)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InitiatedByPlayer, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnFlipendoThrow(ASpellTool* SpellTool, FVector ThrowDirection, FVector ThrowVelocity, FVector AngularVelocity, FVector Target, AActor* Instigator, TArray<UInteractionArchitectAsset*>& DataAssets, FGameplayTagContainer Impact)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:OnFlipendoThrow", 112)
            UE_COPY_PROPERTY_CUSTOM(SpellTool, ASpellTool*, 0x0)
            UE_COPY_VECTOR(ThrowDirection, 0x8)
            UE_COPY_VECTOR(ThrowVelocity, 0x14)
            UE_COPY_VECTOR(AngularVelocity, 0x20)
            UE_COPY_VECTOR(Target, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Impact.GameplayTags, 0x50, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Impact.ParentTags, 0x50, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DataAssets, TArray<UInteractionArchitectAsset*>, 0x40)
        }
        void OnFlipendoFailed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:OnFlipendoFailed", 0)
            UE_CALL_FUNCTION()
        }
        void OnExpulsoThrow(FVector ThrowVelocity, FVector Target, AActor* Instigator, TArray<UInteractionArchitectAsset*>& DataAssets, FGameplayTagContainer Impact)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:OnExpulsoThrow", 80)
            UE_COPY_VECTOR(ThrowVelocity, 0x0)
            UE_COPY_VECTOR(Target, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Impact.GameplayTags, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Impact.ParentTags, 0x30, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DataAssets, TArray<UInteractionArchitectAsset*>, 0x20)
        }
        void OnDepulsoThrow(ASpellTool* SpellTool, FVector ThrowVelocity, FVector Target, AActor* Instigator, TArray<UInteractionArchitectAsset*>& DataAssets, FGameplayTagContainer Impact)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:OnDepulsoThrow", 88)
            UE_COPY_PROPERTY_CUSTOM(SpellTool, ASpellTool*, 0x0)
            UE_COPY_VECTOR(ThrowVelocity, 0x8)
            UE_COPY_VECTOR(Target, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Impact.GameplayTags, 0x38, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Impact.ParentTags, 0x38, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DataAssets, TArray<UInteractionArchitectAsset*>, 0x28)
        }
        void OnDepulsoFailed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:OnDepulsoFailed", 0)
            UE_CALL_FUNCTION()
        }
        void OnAccioThrow(ASpellTool* SpellTool, AActor* Instigator, FVector ThrowVelocity, TArray<UInteractionArchitectAsset*>& DataAssets, FGameplayTagContainer Impact)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:OnAccioThrow", 80)
            UE_COPY_PROPERTY_CUSTOM(SpellTool, ASpellTool*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x8)
            UE_COPY_VECTOR(ThrowVelocity, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Impact.GameplayTags, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Impact.ParentTags, 0x30, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DataAssets, TArray<UInteractionArchitectAsset*>, 0x20)
        }
        void OnAccioFailed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:OnAccioFailed", 0)
            UE_CALL_FUNCTION()
        }
        void OnAccioEnd(AActor* Instigator, bool TransitioningToWingardium)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:OnAccioEnd", 9)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TransitioningToWingardium, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        bool LeviosoStart(AActor* Instigator, FVector Location, FGameplayTagContainer Impact, TArray<UInteractionArchitectAsset*>& DataAssets, bool InitiatedByPlayer, bool& OverrideEffects)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:LeviosoStart", 75)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_VECTOR(Location, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Impact.GameplayTags, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Impact.ParentTags, 0x18, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InitiatedByPlayer, bool, 0x48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DataAssets, TArray<UInteractionArchitectAsset*>, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(OverrideEffects, bool, 0x49)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4A)
        }
        bool LeviosoChargedStart(ASpellTool* SpellTool, AActor* Instigator, FVector Location, FVector Velocity, bool InitiatedByPlayer, FGameplayTagContainer Impact, TArray<UInteractionArchitectAsset*>& DataAssets, FVector& ImpactDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:LeviosoChargedStart", 109)
            UE_COPY_PROPERTY_CUSTOM(SpellTool, ASpellTool*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x8)
            UE_COPY_VECTOR(Location, 0x10)
            UE_COPY_VECTOR(Velocity, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(InitiatedByPlayer, bool, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Impact.GameplayTags, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Impact.ParentTags, 0x30, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DataAssets, TArray<UInteractionArchitectAsset*>, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactDirection, FVector, 0x60)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x6C)
        }
        bool FlipendoStart(ASpellTool* SpellTool, AActor* Instigator, FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:FlipendoStart", 29)
            UE_COPY_PROPERTY_CUSTOM(SpellTool, ASpellTool*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x8)
            UE_COPY_VECTOR(Location, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        bool ExpulsoStart(AActor* Instigator, FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:ExpulsoStart", 21)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_VECTOR(Location, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool DisallowWingardium()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:DisallowWingardium", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool DisallowLevioso()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:DisallowLevioso", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool DisallowFlipendo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:DisallowFlipendo", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool DisallowDescendo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:DisallowDescendo", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool DisallowDepulso()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:DisallowDepulso", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool DisallowAccio()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:DisallowAccio", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool DescendoStart(ASpellTool* SpellTool, AActor* Instigator, FVector Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:DescendoStart", 29)
            UE_COPY_PROPERTY_CUSTOM(SpellTool, ASpellTool*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x8)
            UE_COPY_VECTOR(Velocity, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        bool DepulsoStart(ASpellTool* SpellTool, AActor* Instigator, FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:DepulsoStart", 29)
            UE_COPY_PROPERTY_CUSTOM(SpellTool, ASpellTool*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x8)
            UE_COPY_VECTOR(Location, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        bool AccioStart(ASpellTool* SpellTool, AActor* Instigator, FVector Velocity, TArray<UInteractionArchitectAsset*>& DataAssets, FVector& ImpactDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicsInterface:AccioStart", 61)
            UE_COPY_PROPERTY_CUSTOM(SpellTool, ASpellTool*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x8)
            UE_COPY_VECTOR(Velocity, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DataAssets, TArray<UInteractionArchitectAsset*>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactDirection, FVector, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x3C)
        }
    };


}
