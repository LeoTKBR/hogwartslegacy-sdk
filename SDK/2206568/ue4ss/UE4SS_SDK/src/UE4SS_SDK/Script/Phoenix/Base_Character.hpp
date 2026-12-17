#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvQueryRunMode.hpp>
#include <UE4SS_SDK/Script/Ambulatory/Ambulatory_Character.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFXHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/QueryFinishedData.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialResponse.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ASocialReasoning;
    class UCharacterStateInfo;
    class UClothSitComponent;
    class UObject;
    class UObjectStateInfo;
    class UPhoenixManagedCharacter;
    class UTraversalSettings;

    // Super Size: 0xCC0
    // Size: 0x1750 (unaligned: 0x1750, alignment: 0x10)
    class RC_UE4SS_SDK_API ABase_Character : public WSDK::AAmbulatory_Character
    {
    public:
        // Properties.
        uint8 padding_1[0x40]{}; // 0xCC0
        UPhoenixManagedCharacter* ManagedCharacter{}; // 0xD00
        FMultiFXHandle ScratchFXHandle{}; // 0xD08
        FMulticastScriptDelegate OnSpellSuccess{}; // 0xD10
        UTraversalSettings* TraversalSettings{}; // 0xD20
        float ShoulderFixupAlpha{}; // 0xD28
        float FadeOutAlphaFactor{}; // 0xD2C
        UCharacterStateInfo* CachedCharacterStateInfo{}; // 0xD30
        uint8 padding_2[0x3D0]{}; // 0xD38
        UClothSitComponent* ClothSitComponent{}; // 0x1108
        uint8 padding_3[0x238]{}; // 0x1110
        float DefaultMaxHeight{}; // 0x1348
        uint8 padding_4[0x404]{}; // 0x134C

        // Functions.
        void StartSettingTargetableByAiState(bool bTargetable, EStandardManagedPriority Priority, UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:StartSettingTargetableByAiState", 16)
            UE_COPY_PROPERTY_CUSTOM(bTargetable, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void StartSettingMaxHeightValue(float bValue, EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:StartSettingMaxHeightValue", 16)
            UE_COPY_PROPERTY_CUSTOM(bValue, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void StartSettingMaxHeightEnabledValue(bool bValue, EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:StartSettingMaxHeightEnabledValue", 16)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void StartSettingLODOverride(int32 LODOverride, UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:StartSettingLODOverride", 16)
            UE_COPY_PROPERTY_CUSTOM(LODOverride, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void RunEQS_FindStations(TEnumAsByte<EEnvQueryRunMode::Type> RunMode, FQueryFinishedData& QueryFinishedDelegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:RunEQS_FindStations", 24)
            UE_COPY_PROPERTY_CUSTOM(RunMode, TEnumAsByte<EEnvQueryRunMode::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QueryFinishedDelegate, FQueryFinishedData, 0x8)
        }
        void RunEQS_FindSocialReasonings(TEnumAsByte<EEnvQueryRunMode::Type> RunMode, FQueryFinishedData& QueryFinishedDelegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:RunEQS_FindSocialReasonings", 24)
            UE_COPY_PROPERTY_CUSTOM(RunMode, TEnumAsByte<EEnvQueryRunMode::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QueryFinishedDelegate, FQueryFinishedData, 0x8)
        }
        void ReRegisterWithSignificanceManager()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:ReRegisterWithSignificanceManager", 0)
            UE_CALL_FUNCTION()
        }
        void ReleaseFocusFromScriptedBehavior(FName InIdentifyingName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:ReleaseFocusFromScriptedBehavior", 8)
            UE_COPY_PROPERTY_CUSTOM(InIdentifyingName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayerSighted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:PlayerSighted", 0)
            UE_CALL_FUNCTION()
        }
        bool Nevermind()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:Nevermind", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsTargetableByAi()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:IsTargetableByAi", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool Goodbye()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:Goodbye", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        ASocialReasoning* GetSocialReasoning()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:GetSocialReasoning", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ASocialReasoning*, 0x0)
        }
        UObjectStateInfo* GetObjectStateInfo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:GetObjectStateInfo", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObjectStateInfo*, 0x0)
        }
        UCharacterStateInfo* GetCharacterStateInfo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:GetCharacterStateInfo", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCharacterStateInfo*, 0x0)
        }
        void FinishSettingTargetableByAiState(EStandardManagedPriority Priority, UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:FinishSettingTargetableByAiState", 16)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void FinishSettingMaxHeightValue(EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:FinishSettingMaxHeightValue", 16)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void FinishSettingMaxHeightEnabledValue(EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:FinishSettingMaxHeightEnabledValue", 16)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void FinishSettingLODOverride(UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:FinishSettingLODOverride", 8)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExcuseMe()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:ExcuseMe", 0)
            UE_CALL_FUNCTION()
        }
        void DisableCcd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:DisableCcd", 0)
            UE_CALL_FUNCTION()
        }
        void ConverseWithProxy(FSocialResponse& SocialResponse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:ConverseWithProxy", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SocialResponse, FSocialResponse, 0x0)
        }
        void Converse(FSocialResponse& SocialResponse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:Converse", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SocialResponse, FSocialResponse, 0x0)
        }
        void Chat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:Chat", 0)
            UE_CALL_FUNCTION()
        }
        void CaptureFocusForScriptedBehavior(FName InIdentifyingName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character:CaptureFocusForScriptedBehavior", 8)
            UE_COPY_PROPERTY_CUSTOM(InIdentifyingName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
