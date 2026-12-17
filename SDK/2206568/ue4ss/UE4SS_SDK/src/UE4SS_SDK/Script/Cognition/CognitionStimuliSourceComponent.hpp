#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIPerceptionStimuliSourceComponent.hpp>
#include <UE4SS_SDK/Script/Cognition/CalloutInformation.hpp>
#include <UE4SS_SDK/Script/Cognition/ECalloutActions.hpp>
#include <UE4SS_SDK/Script/Cognition/ECalloutBlipType.hpp>
#include <UE4SS_SDK/Script/Cognition/ECalloutType.hpp>
#include <UE4SS_SDK/Script/Cognition/ESocialCombatMode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AController;
    class UAISense;
    class UAISenseFOVDetails;
    class UAISenseSpecificDetails;
    class UCogGroupEvaluation;
    class UCogGroupLookAtPoint;
    class UCogGroupTargetPoint;
    class UCogTargetSceneComponent;

    // Super Size: 0xE8
    // Size: 0x2C8 (unaligned: 0x2C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCognitionStimuliSourceComponent : public WSDK::UAIPerceptionStimuliSourceComponent
    {
    public:
        // Properties.
        TMap<TSubclassOf<UAISense>, UAISenseSpecificDetails*> SenseSpecificDetails{}; // 0xE8
        TArray<UCogGroupEvaluation*> TargetEvaluationArray{}; // 0x138
        float FootprintRadius{}; // 0x148
        float TopOffset{}; // 0x14C
        float BottomOffset{}; // 0x150
        float PriorityWeight{}; // 0x154
        float VsPlayerPriorityWeightBump{}; // 0x158
        float FarDistance_Override{}; // 0x15C
        float FOV_Override{}; // 0x160
        ESocialCombatMode SocialORCombatMode{}; // 0x164
        bool bIgnoreLineOfSight{}; // 0x165
        bool bIgnoreScreenSpace{}; // 0x166
        bool bSpecialOnScreenTarget{}; // 0x167
        bool bDisallowInteractInCombat{}; // 0x168
        bool bDisallowInteractInMountOrTransition{}; // 0x169
        bool bDisallowAimTargeting{}; // 0x16A
        uint8 padding_1[0x5]{}; // 0x16B
        UCogGroupTargetPoint* TargetPointClass{}; // 0x170
        UCogGroupLookAtPoint* LookAtPointClass{}; // 0x178
        FVector CalloutOffset{}; // 0x180
        uint8 padding_2[0x4]{}; // 0x18C
        TArray<UAISenseFOVDetails*> TargetFOVDetails{}; // 0x190
        bool bLockOnEnabled{}; // 0x1A0
        uint8 padding_3[0x3]{}; // 0x1A1
        float MaxLockOnDistance{}; // 0x1A4
        bool bRecordInteractLocation{}; // 0x1A8
        bool bAllowTargetWhileStandingOn{}; // 0x1A9
        bool bOverrideMinAimDistance{}; // 0x1AA
        uint8 padding_4[0x1]{}; // 0x1AB
        float MinAimDistance{}; // 0x1AC
        ECalloutType CalloutType{}; // 0x1B0
        ECalloutBlipType CalloutBlipType{}; // 0x1B1
        ECalloutActions CalloutAction{}; // 0x1B2
        uint8 padding_5[0x5]{}; // 0x1B3
        FText TargetText{}; // 0x1B8
        FSlateColor CalloutTextColor{}; // 0x1D0
        bool bGrayOutButton{}; // 0x1F8
        bool bIsTargetTextTranslatable{}; // 0x1F9
        uint8 padding_6[0x2]{}; // 0x1FA
        FVector CustomTargetPoint{}; // 0x1FC
        FVector CustomLookAtPoint{}; // 0x208
        float ChargeTime{}; // 0x214
        float CalloutInteractDistance{}; // 0x218
        uint8 padding_7[0x4]{}; // 0x21C
        TMap<TSubclassOf<UAISense>, UCogTargetSceneComponent*> SenseSpecificTargetSceneComponents{}; // 0x220
        TMap<TSubclassOf<UCogGroupTargetPoint>, UCogTargetSceneComponent*> TargetPointSpecificTargetSceneComponents{}; // 0x270
        uint8 padding_8[0x8]{}; // 0x2C0

        // Functions.
        void SetPriorityWeight(float weight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionStimuliSourceComponent:SetPriorityWeight", 4)
            UE_COPY_PROPERTY_CUSTOM(weight, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIgnoreLineOfSight(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionStimuliSourceComponent:SetIgnoreLineOfSight", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFootprintRadius(float Radius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionStimuliSourceComponent:SetFootprintRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAutoRegisterAsSource(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionStimuliSourceComponent:SetAutoRegisterAsSource", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsRegisteredForSense(TSubclassOf<UAISense> SenseToFind)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionStimuliSourceComponent:IsRegisteredForSense", 9)
            UE_COPY_PROPERTY_CUSTOM(SenseToFind, TSubclassOf<UAISense>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsOwned()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionStimuliSourceComponent:IsOwned", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UAISenseSpecificDetails* GetSenseSpecificDetails(TSubclassOf<UAISense> InSense)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionStimuliSourceComponent:GetSenseSpecificDetails", 16)
            UE_COPY_PROPERTY_CUSTOM(InSense, TSubclassOf<UAISense>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAISenseSpecificDetails*, 0x8)
        }
        float GetPriorityWeight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionStimuliSourceComponent:GetPriorityWeight", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetIgnoreLineOfSight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionStimuliSourceComponent:GetIgnoreLineOfSight", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetFootprintRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionStimuliSourceComponent:GetFootprintRadius", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetAutoRegisterAsSource()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionStimuliSourceComponent:GetAutoRegisterAsSource", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ChangeInformation(FCalloutInformation& NewInformation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionStimuliSourceComponent:ChangeInformation", 88)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewInformation, FCalloutInformation, 0x0)
        }
        float CalculateRadiusNeededToBePerceivedBy(float DistanceFromPerceiver, AController* PerceiverController, TSubclassOf<UAISense> SenseToUse, bool bIncludePerceiverRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionStimuliSourceComponent:CalculateRadiusNeededToBePerceivedBy", 32)
            UE_COPY_PROPERTY_CUSTOM(DistanceFromPerceiver, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PerceiverController, AController*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SenseToUse, TSubclassOf<UAISense>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bIncludePerceiverRadius, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x1C)
        }
        void AddRegisterAsSourceForSenses(TSubclassOf<UAISense>& Sense)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionStimuliSourceComponent:AddRegisterAsSourceForSenses", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Sense, TSubclassOf<UAISense>, 0x0)
        }
    };


}
