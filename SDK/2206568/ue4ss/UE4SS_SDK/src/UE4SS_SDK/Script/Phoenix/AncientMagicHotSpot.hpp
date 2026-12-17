#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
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
    class UObject;

    // Super Size: 0x248
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API AAncientMagicHotSpot : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        bool bDebugDraw{}; // 0x250
        uint8 padding_2[0x3]{}; // 0x251
        float HotSpotHeightAllowed{}; // 0x254
        float OuterRadiusMaxAngle{}; // 0x258
        float OuterRadiusActiveMaxAngle{}; // 0x25C
        bool bOuterAngleUseCameraFacing{}; // 0x260
        uint8 padding_3[0x3]{}; // 0x261
        float OuterAngleRatioInterpToSpeed{}; // 0x264
        float OuterAngleRatioInterpOutSpeed{}; // 0x268
        float OuterRadius{}; // 0x26C
        float MinOuterAngleRatio{}; // 0x270
        float MinOuterRadiusRatio{}; // 0x274
        bool bInsideOuterRadius{}; // 0x278
        bool bInsideCollision{}; // 0x279
        uint8 padding_4[0x2]{}; // 0x27A
        float InnerRadiusMaxAngle{}; // 0x27C
        bool bInnerAngleUseCameraFacing{}; // 0x280
        uint8 padding_5[0x3]{}; // 0x281
        float InnerAngleRatioInterpToSpeed{}; // 0x284
        float InnerAngleRatioInterpOutSpeed{}; // 0x288
        float InnerRadius{}; // 0x28C
        float ExitInnerRadius{}; // 0x290
        float MinInnerAngleRatio{}; // 0x294
        float MinInnerRadiusRatio{}; // 0x298
        bool bInsideInnerRadius{}; // 0x29C
        uint8 padding_6[0x3]{}; // 0x29D
        float HotSpotRadius{}; // 0x2A0
        float HotSpotRumbleDeadZone{}; // 0x2A4
        bool bInsideHotSpotRadius{}; // 0x2A8
        bool bUseDiscoverAbility{}; // 0x2A9
        bool bHotSpotActive{}; // 0x2AA
        bool bTriggerAOEMunition{}; // 0x2AB
        int32 NumberOfUses{}; // 0x2AC
        float Cooldown{}; // 0x2B0
        uint8 padding_7[0x4]{}; // 0x2B4
        FMulticastScriptDelegate OnCompletedDelagate{}; // 0x2B8
        FMulticastScriptDelegate OnCancelledDelagate{}; // 0x2C8
        FMulticastScriptDelegate OnEndedDelagate{}; // 0x2D8
        UCognitionStimuliSourceComponent* CognitionStimuliSourceComponent{}; // 0x2E8
        TWeakObjectPtr<ABiped_Player> PlayerActor{}; // 0x2F0
        UNiagaraComponent* VFXPulseComponent{}; // 0x2F8
        uint8 padding_8[0x28]{}; // 0x300

        // Functions.
        void UpdateVFX(float AngleRatio, float DistanceRatio)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:UpdateVFX", 8)
            UE_COPY_PROPERTY_CUSTOM(AngleRatio, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DistanceRatio, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void UpdateOuterRadius(float AngleRatio, float DistanceRatio)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:UpdateOuterRadius", 8)
            UE_COPY_PROPERTY_CUSTOM(AngleRatio, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DistanceRatio, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void UpdateInnerRadius(float AngleRatio, float Ratio)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:UpdateInnerRadius", 8)
            UE_COPY_PROPERTY_CUSTOM(AngleRatio, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Ratio, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void UpdateHotSpotRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:UpdateHotSpotRadius", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateHotSpot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:UpdateHotSpot", 0)
            UE_CALL_FUNCTION()
        }
        void UnHide()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:UnHide", 0)
            UE_CALL_FUNCTION()
        }
        void TrackFootPlants()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:TrackFootPlants", 0)
            UE_CALL_FUNCTION()
        }
        void StopTrackingFootPlants()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:StopTrackingFootPlants", 0)
            UE_CALL_FUNCTION()
        }
        void StartVFX(UNiagaraSystem* InAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:StartVFX", 8)
            UE_COPY_PROPERTY_CUSTOM(InAsset, UNiagaraSystem*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Reactivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:Reactivate", 0)
            UE_CALL_FUNCTION()
        }
        void PlayerIsInHotSpot(AActor* InPlayerActor, bool bInHotSpot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:PlayerIsInHotSpot", 9)
            UE_COPY_PROPERTY_CUSTOM(InPlayerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInHotSpot, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void NovaComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:NovaComplete", 0)
            UE_CALL_FUNCTION()
        }
        void LogList(TArray<AActor*>& LogActorList, FString& HeaderInfo, FString& PerActorInfo, FString& PerActorExtraInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:LogList", 64)
            UE_COPY_PROPERTY_CUSTOM(HeaderInfo, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(PerActorInfo, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(PerActorExtraInfo, FString, 0x30)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LogActorList, TArray<AActor*>, 0x0)
        }
        void Log(FString& Info, UObject* LogObjectName, FString& ExtraInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:Log", 40)
            UE_COPY_PROPERTY_CUSTOM(Info, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LogObjectName, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ExtraInfo, FString, 0x18)
            UE_CALL_FUNCTION()
        }
        bool IsHotspotBeingForcedActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:IsHotspotBeingForcedActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void Interact(UBTService_AvaAITree* AvaService)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:Interact", 8)
            UE_COPY_PROPERTY_CUSTOM(AvaService, UBTService_AvaAITree*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HotSpotWasForcedInactive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:HotSpotWasForcedInactive", 0)
            UE_CALL_FUNCTION()
        }
        void HotSpotWasForcedActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:HotSpotWasForcedActive", 0)
            UE_CALL_FUNCTION()
        }
        void HideRevealOBJ()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:HideRevealOBJ", 0)
            UE_CALL_FUNCTION()
        }
        void HideHideOBJ()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:HideHideOBJ", 0)
            UE_CALL_FUNCTION()
        }
        static void GetLoggingIsEnabled(bool& bLoggingIsEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:GetLoggingIsEnabled", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AncientMagicHotSpot")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bLoggingIsEnabled, bool, 0x0)
        }
        void ForceDeactivateHotSpot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:ForceDeactivateHotSpot", 0)
            UE_CALL_FUNCTION()
        }
        void ForceActivateHotSpot(AActor* InPlayerActor, float InRadiiMultiplier, float InHeightMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:ForceActivateHotSpot", 16)
            UE_COPY_PROPERTY_CUSTOM(InPlayerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRadiiMultiplier, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InHeightMultiplier, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void FootPlantOccurred(FVector FootLocation, FRotator FootRotator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:FootPlantOccurred", 24)
            UE_COPY_VECTOR(FootLocation, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FootRotator.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FootRotator.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FootRotator.Roll, 0xC, 0x8)
            UE_CALL_FUNCTION()
        }
        void FireWand()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:FireWand", 0)
            UE_CALL_FUNCTION()
        }
        void ExitedOuterRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:ExitedOuterRadius", 0)
            UE_CALL_FUNCTION()
        }
        void ExitedInnerRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:ExitedInnerRadius", 0)
            UE_CALL_FUNCTION()
        }
        void ExitedHotSpotRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:ExitedHotSpotRadius", 0)
            UE_CALL_FUNCTION()
        }
        void EnteredOuterRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:EnteredOuterRadius", 0)
            UE_CALL_FUNCTION()
        }
        void EnteredInnerRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:EnteredInnerRadius", 0)
            UE_CALL_FUNCTION()
        }
        void EnteredHotSpotRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:EnteredHotSpotRadius", 0)
            UE_CALL_FUNCTION()
        }
        void EnableInteract()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:EnableInteract", 0)
            UE_CALL_FUNCTION()
        }
        void Done(bool DeactivateHotSpot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:Done", 1)
            UE_COPY_PROPERTY_CUSTOM(DeactivateHotSpot, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DestroyVFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:DestroyVFX", 0)
            UE_CALL_FUNCTION()
        }
        void DeactivateHotSpot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:DeactivateHotSpot", 0)
            UE_CALL_FUNCTION()
        }
        void ActivateHotSpot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicHotSpot:ActivateHotSpot", 0)
            UE_CALL_FUNCTION()
        }
    };


}
