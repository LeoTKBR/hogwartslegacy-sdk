#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/CrackFillerPostProcessSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialInterface;
    class UMaterialParameterCollection;
    class UPostProcessComponent;
    class UPrimitiveComponent;
    class UStaticMesh;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x2F8 (unaligned: 0x2F8, alignment: 0x8)
    class RC_UE4SS_SDK_API ACullingHammer : public WSDK::AActor
    {
    public:
        // Properties.
        TArray<AActor*> IgnoreLevelActors{}; // 0x248
        TArray<FString> IgnoreLevelActorsByName{}; // 0x258
        TArray<TSubclassOf<AActor>> IgnoreActorClasses{}; // 0x268
        TArray<TSubclassOf<UPrimitiveComponent>> CustomVisiblePrimitiveClasses{}; // 0x278
        UStaticMesh* BlockerMesh{}; // 0x288
        UMaterialInterface* BlockerMaterial{}; // 0x290
        FVector WorldBoundsAdd{}; // 0x298
        float WorldBoundsScale{}; // 0x2A4
        int32 BlockerTranslucentSortPriority{}; // 0x2A8
        bool bUseRadius{}; // 0x2AC
        bool bCreateOnBeginPlay{}; // 0x2AD
        bool bEnableBlockerObject{}; // 0x2AE
        uint8 padding_1[0x1]{}; // 0x2AF
        float ObjectBoundsScalePercent{}; // 0x2B0
        bool bObjectBoundsScalePercent{}; // 0x2B4
        uint8 padding_2[0x3]{}; // 0x2B5
        UMaterialInterface* CrackFillerMaterial{}; // 0x2B8
        UMaterialParameterCollection* CrackFillerMPC{}; // 0x2C0
        FCrackFillerPostProcessSettings CrackFillerSettings{}; // 0x2C8
        bool bEnableCrackFiller{}; // 0x2E4
        uint8 padding_3[0x3]{}; // 0x2E5
        UStaticMeshComponent* BlockerComponent{}; // 0x2E8
        UPostProcessComponent* CrackFillerPostProcess{}; // 0x2F0

        // Functions.
        void RebuildBlocker()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CullingHammer:RebuildBlocker", 0)
            UE_CALL_FUNCTION()
        }
        void EnableCrackFillerPostProcess(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CullingHammer:EnableCrackFillerPostProcess", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
