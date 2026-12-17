#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExplodingSkeletonImpulse.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExplodingSkeletonInitialDelay.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExplodingSkeletonPieceTracker.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AExplodingSkeleton;
    class ASkinFXDefinition;
    class UExplodingSkeletonPieceSetup;
    class UMaterialSwapMeshPool;
    class USkinFXComponent;

    // Super Size: 0x248
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API AExplodingSkeleton : public WSDK::AActor
    {
    public:
        // Properties.
        FMulticastScriptDelegate ExplodingSkeletonDone{}; // 0x248
        TArray<FExplodingSkeletonPieceTracker> Pieces{}; // 0x258
        int32 AlivePieces{}; // 0x268
        uint8 padding_1[0x4]{}; // 0x26C
        USkinFXComponent* SkinFXComponent{}; // 0x270
        FName ObjectFadeMaterialParmeter{}; // 0x278
        UMaterialSwapMeshPool* MaterialSwap{}; // 0x280
        FExplodingSkeletonImpulse Impulse{}; // 0x288
        float Age{}; // 0x2B0
        bool bDitheredAlphaFade{}; // 0x2B4
        uint8 padding_2[0x3]{}; // 0x2B5

        // Functions.
        static AExplodingSkeleton* SpawnExplodingSkeletonSkinFX(AActor* SourceActor, UExplodingSkeletonPieceSetup* PieceSetup, FExplodingSkeletonImpulse InitialImpulse, FExplodingSkeletonInitialDelay InitialDelay, TSubclassOf<ASkinFXDefinition> SkinFXEffect, FName InCollisionProfileName, FVector BaseOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExplodingSkeleton:SpawnExplodingSkeletonSkinFX", 112)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ExplodingSkeleton")
            UE_COPY_PROPERTY_CUSTOM(SourceActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PieceSetup, UExplodingSkeletonPieceSetup*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InitialImpulse.ImpulseOrigin, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InitialImpulse.LinearImpulse, 0x10, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InitialImpulse.bUseLinearImpulseOrigin, 0x10, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialImpulse.RadialImpulseRadius, 0x10, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialImpulse.RadialImpulseStrength, 0x10, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InitialImpulse.bRadialImpulseFalloff, 0x10, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InitialImpulse.bUseSkeletalCentroidAsImpulseOrigin, 0x10, 0x25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialDelay.BaseInitialDelay, 0x38, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialDelay.InitialDelayAtMinHeight, 0x38, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialDelay.InitialDelayAtMaxHeight, 0x38, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SkinFXEffect, TSubclassOf<ASkinFXDefinition>, 0x48)
            UE_COPY_PROPERTY_CUSTOM(InCollisionProfileName, FName, 0x50)
            UE_COPY_VECTOR(BaseOffset, 0x58)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AExplodingSkeleton*, 0x68)
        }
        static AExplodingSkeleton* SpawnExplodingSkeletonMIDFade(AActor* SourceActor, UExplodingSkeletonPieceSetup* PieceSetup, FExplodingSkeletonImpulse InitialImpulse, FExplodingSkeletonInitialDelay InitialDelay, FName FadeMaterialParmeter, FName InCollisionProfileName, FVector BaseOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExplodingSkeleton:SpawnExplodingSkeletonMIDFade", 104)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ExplodingSkeleton")
            UE_COPY_PROPERTY_CUSTOM(SourceActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PieceSetup, UExplodingSkeletonPieceSetup*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InitialImpulse.ImpulseOrigin, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InitialImpulse.LinearImpulse, 0x10, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InitialImpulse.bUseLinearImpulseOrigin, 0x10, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialImpulse.RadialImpulseRadius, 0x10, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialImpulse.RadialImpulseStrength, 0x10, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InitialImpulse.bRadialImpulseFalloff, 0x10, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InitialImpulse.bUseSkeletalCentroidAsImpulseOrigin, 0x10, 0x25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialDelay.BaseInitialDelay, 0x38, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialDelay.InitialDelayAtMinHeight, 0x38, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialDelay.InitialDelayAtMaxHeight, 0x38, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FadeMaterialParmeter, FName, 0x44)
            UE_COPY_PROPERTY_CUSTOM(InCollisionProfileName, FName, 0x4C)
            UE_COPY_VECTOR(BaseOffset, 0x54)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AExplodingSkeleton*, 0x60)
        }
        static AExplodingSkeleton* SpawnExplodingSkeletonFade(AActor* SourceActor, UExplodingSkeletonPieceSetup* PieceSetup, FExplodingSkeletonImpulse InitialImpulse, FExplodingSkeletonInitialDelay InitialDelay, FName FadeMaterialKey, FName FadeMaterialParmeter, FName InCollisionProfileName, FVector BaseOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExplodingSkeleton:SpawnExplodingSkeletonFade", 112)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ExplodingSkeleton")
            UE_COPY_PROPERTY_CUSTOM(SourceActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PieceSetup, UExplodingSkeletonPieceSetup*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InitialImpulse.ImpulseOrigin, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InitialImpulse.LinearImpulse, 0x10, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InitialImpulse.bUseLinearImpulseOrigin, 0x10, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialImpulse.RadialImpulseRadius, 0x10, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialImpulse.RadialImpulseStrength, 0x10, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InitialImpulse.bRadialImpulseFalloff, 0x10, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InitialImpulse.bUseSkeletalCentroidAsImpulseOrigin, 0x10, 0x25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialDelay.BaseInitialDelay, 0x38, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialDelay.InitialDelayAtMinHeight, 0x38, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialDelay.InitialDelayAtMaxHeight, 0x38, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FadeMaterialKey, FName, 0x44)
            UE_COPY_PROPERTY_CUSTOM(FadeMaterialParmeter, FName, 0x4C)
            UE_COPY_PROPERTY_CUSTOM(InCollisionProfileName, FName, 0x54)
            UE_COPY_VECTOR(BaseOffset, 0x5C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AExplodingSkeleton*, 0x68)
        }
        static AExplodingSkeleton* SpawnExplodingSkeleton_CollisionOverride(AActor* SourceActor, UExplodingSkeletonPieceSetup* PieceSetup, FExplodingSkeletonImpulse InitialImpulse, FExplodingSkeletonInitialDelay InitialDelay, FName InCollisionProfileName, FVector BaseOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExplodingSkeleton:SpawnExplodingSkeleton_CollisionOverride", 96)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ExplodingSkeleton")
            UE_COPY_PROPERTY_CUSTOM(SourceActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PieceSetup, UExplodingSkeletonPieceSetup*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InitialImpulse.ImpulseOrigin, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InitialImpulse.LinearImpulse, 0x10, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InitialImpulse.bUseLinearImpulseOrigin, 0x10, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialImpulse.RadialImpulseRadius, 0x10, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialImpulse.RadialImpulseStrength, 0x10, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InitialImpulse.bRadialImpulseFalloff, 0x10, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InitialImpulse.bUseSkeletalCentroidAsImpulseOrigin, 0x10, 0x25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialDelay.BaseInitialDelay, 0x38, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialDelay.InitialDelayAtMinHeight, 0x38, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialDelay.InitialDelayAtMaxHeight, 0x38, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InCollisionProfileName, FName, 0x44)
            UE_COPY_VECTOR(BaseOffset, 0x4C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AExplodingSkeleton*, 0x58)
        }
        static AExplodingSkeleton* SpawnExplodingSkeleton(AActor* SourceActor, UExplodingSkeletonPieceSetup* PieceSetup, FExplodingSkeletonImpulse InitialImpulse, FExplodingSkeletonInitialDelay InitialDelay, bool bUseDitheredAlphaFade, FName InCollisionProfileName, FVector BaseOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExplodingSkeleton:SpawnExplodingSkeleton", 104)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ExplodingSkeleton")
            UE_COPY_PROPERTY_CUSTOM(SourceActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PieceSetup, UExplodingSkeletonPieceSetup*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InitialImpulse.ImpulseOrigin, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InitialImpulse.LinearImpulse, 0x10, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InitialImpulse.bUseLinearImpulseOrigin, 0x10, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialImpulse.RadialImpulseRadius, 0x10, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialImpulse.RadialImpulseStrength, 0x10, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InitialImpulse.bRadialImpulseFalloff, 0x10, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InitialImpulse.bUseSkeletalCentroidAsImpulseOrigin, 0x10, 0x25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialDelay.BaseInitialDelay, 0x38, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialDelay.InitialDelayAtMinHeight, 0x38, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InitialDelay.InitialDelayAtMaxHeight, 0x38, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bUseDitheredAlphaFade, bool, 0x44)
            UE_COPY_PROPERTY_CUSTOM(InCollisionProfileName, FName, 0x48)
            UE_COPY_VECTOR(BaseOffset, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AExplodingSkeleton*, 0x60)
        }
        void ExplodingSkeletonPieces(int32& TotalPieces, int32& CurrentlyAlivePieces)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExplodingSkeleton:ExplodingSkeletonPieces", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TotalPieces, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentlyAlivePieces, int32, 0x4)
        }
    };


}
