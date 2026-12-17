#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationSpellToolBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ATransfigurationPlaceholder;
    class ATransfigurationPreviewActor;
    class ATransformationStyleBase;

    // Super Size: 0xAB0
    // Size: 0xB50 (unaligned: 0xB50, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) ATransformationSpellTool : public WSDK::ATransfigurationSpellToolBase
    {
    public:
        // Properties.
        FName TargetObjectName{}; // 0xAB0
        uint8 padding_1[0x70]{}; // 0xAB8
        ATransfigurationPreviewActor* LeftBehindPreviewActor{}; // 0xB28
        uint8 padding_2[0x4]{}; // 0xB30
        float TransformationDuration{}; // 0xB34
        TArray<TSubclassOf<ATransformationStyleBase>> TransformationStyles{}; // 0xB38
        uint8 padding_3[0x8]{}; // 0xB48

        // Functions.
        void TransformPlaceholder(ATransfigurationPlaceholder* Placeholder, AActor* ExistingActor, FVector FxInfoCenter, FVector FxInfoExtent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationSpellTool:TransformPlaceholder", 40)
            UE_COPY_PROPERTY_CUSTOM(Placeholder, ATransfigurationPlaceholder*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ExistingActor, AActor*, 0x8)
            UE_COPY_VECTOR(FxInfoCenter, 0x10)
            UE_COPY_VECTOR(FxInfoExtent, 0x1C)
            UE_CALL_FUNCTION()
        }
        void StartHoldTransforming()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationSpellTool:StartHoldTransforming", 0)
            UE_CALL_FUNCTION()
        }
        void SpawnPlaceholderNow(ATransfigurationPlaceholder* Placeholder)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationSpellTool:SpawnPlaceholderNow", 8)
            UE_COPY_PROPERTY_CUSTOM(Placeholder, ATransfigurationPlaceholder*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPreviewDestroyed(AActor* DestroyedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationSpellTool:OnPreviewDestroyed", 8)
            UE_COPY_PROPERTY_CUSTOM(DestroyedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FinishHoldTransforming()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationSpellTool:FinishHoldTransforming", 0)
            UE_CALL_FUNCTION()
        }
        void ExitTransformAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationSpellTool:ExitTransformAll", 0)
            UE_CALL_FUNCTION()
        }
        void EnterTransformAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationSpellTool:EnterTransformAll", 0)
            UE_CALL_FUNCTION()
        }
        void CancelHoldTransforming()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransformationSpellTool:CancelHoldTransforming", 0)
            UE_CALL_FUNCTION()
        }
    };


}
