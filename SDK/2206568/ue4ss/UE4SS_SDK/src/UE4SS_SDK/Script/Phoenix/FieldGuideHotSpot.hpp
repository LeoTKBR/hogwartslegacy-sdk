#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ABiped_Player;
    class UBTService_AvaAITree;
    class UCognitionStimuliSourceComponent;
    class UNiagaraComponent;
    class UNiagaraSystem;

    // Super Size: 0x248
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API AFieldGuideHotSpot : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x248
        bool bDebugDraw{}; // 0x258
        uint8 padding_2[0x3]{}; // 0x259
        float HotSpotHeightAllowed{}; // 0x25C
        float OuterRadius{}; // 0x260
        float MinOuterRadiusRatio{}; // 0x264
        bool bInsideOuterRadius{}; // 0x268
        bool bInsideCollision{}; // 0x269
        uint8 padding_3[0x2]{}; // 0x26A
        float HotSpotRadius{}; // 0x26C
        float HotSpotRumbleDeadZone{}; // 0x270
        bool bInsideHotSpotRadius{}; // 0x274
        bool bHotSpotActive{}; // 0x275
        uint8 padding_4[0x2]{}; // 0x276
        FMulticastScriptDelegate OnCompletedDelagate{}; // 0x278
        FMulticastScriptDelegate OnCancelledDelagate{}; // 0x288
        FMulticastScriptDelegate OnEndedDelagate{}; // 0x298
        UCognitionStimuliSourceComponent* CognitionStimuliSourceComponent{}; // 0x2A8
        TWeakObjectPtr<ABiped_Player> PlayerActor{}; // 0x2B0
        UNiagaraComponent* VFXPulseComponent{}; // 0x2B8
        bool bPageCollected{}; // 0x2C0
        uint8 padding_5[0xF]{}; // 0x2C1

        // Functions.
        void UpdateVFX(float AngleRatio, float DistanceRatio)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:UpdateVFX", 8)
            UE_COPY_PROPERTY_CUSTOM(AngleRatio, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DistanceRatio, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void UpdateOuterRadius(float AngleRatio, float DistanceRatio)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:UpdateOuterRadius", 8)
            UE_COPY_PROPERTY_CUSTOM(AngleRatio, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DistanceRatio, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void UpdateHotSpotRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:UpdateHotSpotRadius", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateHotSpot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:UpdateHotSpot", 0)
            UE_CALL_FUNCTION()
        }
        void StartVFX(UNiagaraSystem* InAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:StartVFX", 8)
            UE_COPY_PROPERTY_CUSTOM(InAsset, UNiagaraSystem*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRevealed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:SetRevealed", 0)
            UE_CALL_FUNCTION()
        }
        void RevealedByRevelio()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:RevealedByRevelio", 0)
            UE_CALL_FUNCTION()
        }
        void PlayerIsInHotSpot(AActor* InPlayerActor, bool bInHotSpot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:PlayerIsInHotSpot", 9)
            UE_COPY_PROPERTY_CUSTOM(InPlayerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInHotSpot, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void PageCollected()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:PageCollected", 0)
            UE_CALL_FUNCTION()
        }
        void NovaComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:NovaComplete", 0)
            UE_CALL_FUNCTION()
        }
        void Log(FString& InLogString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:Log", 16)
            UE_COPY_PROPERTY_CUSTOM(InLogString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsRevealed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:IsRevealed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void Interact(UBTService_AvaAITree* AvaService)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:Interact", 8)
            UE_COPY_PROPERTY_CUSTOM(AvaService, UBTService_AvaAITree*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HintedByRevelio(bool bWasHintedAt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:HintedByRevelio", 1)
            UE_COPY_PROPERTY_CUSTOM(bWasHintedAt, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExitedOuterRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:ExitedOuterRadius", 0)
            UE_CALL_FUNCTION()
        }
        void ExitedHotSpotRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:ExitedHotSpotRadius", 0)
            UE_CALL_FUNCTION()
        }
        void EnteredOuterRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:EnteredOuterRadius", 0)
            UE_CALL_FUNCTION()
        }
        void EnteredHotSpotRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:EnteredHotSpotRadius", 0)
            UE_CALL_FUNCTION()
        }
        void DestroyVFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:DestroyVFX", 0)
            UE_CALL_FUNCTION()
        }
        void DeactivateHotSpot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:DeactivateHotSpot", 0)
            UE_CALL_FUNCTION()
        }
        void ClearRevealed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:ClearRevealed", 0)
            UE_CALL_FUNCTION()
        }
        void ActivateHotSpot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideHotSpot:ActivateHotSpot", 0)
            UE_CALL_FUNCTION()
        }
    };


}
