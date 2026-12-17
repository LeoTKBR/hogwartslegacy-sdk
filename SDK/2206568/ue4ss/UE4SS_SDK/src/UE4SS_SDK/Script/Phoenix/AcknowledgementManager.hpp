#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UAcknowledgement;
    class UAcknowledgementManager;
    class UGameLogicObject;

    // Super Size: 0x28
    // Size: 0x4B0 (unaligned: 0x4B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAcknowledgementManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x28
        FMulticastScriptDelegate AcknowledgementStatChangedEvent{}; // 0x40
        FMulticastScriptDelegate AcknowledgementEvent{}; // 0x50
        uint8 padding_2[0xA0]{}; // 0x60
        UGameLogicObject* AcknowledgementLogicContainer{}; // 0x100
        TMap<FName, UAcknowledgement*> Acknowledgements{}; // 0x108
        TArray<UAcknowledgement*> TimeAck_Any{}; // 0x158
        TArray<UAcknowledgement*> TimeAck_Companion{}; // 0x168
        TArray<UAcknowledgement*> TimeAck_SpecialSpeaker{}; // 0x178
        TArray<UAcknowledgement*> TimeAck_Enemy{}; // 0x188
        TArray<UAcknowledgement*> TimeAck_NonEnemy{}; // 0x198
        TArray<UAcknowledgement*> TimeAck_Player{}; // 0x1A8
        uint8 padding_3[0x2F8]{}; // 0x1B8

        // Functions.
        static void UpdateMiscStatStatic(FName Key, FString& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AcknowledgementManager:UpdateMiscStatStatic", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AcknowledgementManager")
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void UpdateMiscIntStatStatic(FName Key, int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AcknowledgementManager:UpdateMiscIntStatStatic", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AcknowledgementManager")
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void UpdateMiscBoolStatStatic(FName Key, bool bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AcknowledgementManager:UpdateMiscBoolStatStatic", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AcknowledgementManager")
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSpecialSpeakerForAcknowledgement(AActor* InSpecialSpeaker)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AcknowledgementManager:SetSpecialSpeakerForAcknowledgement", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AcknowledgementManager")
            UE_COPY_PROPERTY_CUSTOM(InSpecialSpeaker, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSpecialSpeakerByDBIDForAcknowledgement(FName& InSpecialSpeakerName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AcknowledgementManager:SetSpecialSpeakerByDBIDForAcknowledgement", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AcknowledgementManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSpecialSpeakerName, FName, 0x0)
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AcknowledgementManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnPreLoadGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AcknowledgementManager:OnPreLoadGame", 0)
            UE_CALL_FUNCTION()
        }
        void OnNewGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AcknowledgementManager:OnNewGame", 0)
            UE_CALL_FUNCTION()
        }
        void HandleStatChanged(FName StatID, int32 Value, int32 Delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AcknowledgementManager:HandleStatChanged", 16)
            UE_COPY_PROPERTY_CUSTOM(StatID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Delta, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void HandleHouseChestAcknowledgement()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AcknowledgementManager:HandleHouseChestAcknowledgement", 0)
            UE_CALL_FUNCTION()
        }
        void HandleFleshLoaded(AActor* InFleshActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AcknowledgementManager:HandleFleshLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(InFleshActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        static UAcknowledgementManager* GetAcknowledgementManager()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AcknowledgementManager:GetAcknowledgementManager", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AcknowledgementManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAcknowledgementManager*, 0x0)
        }
        static UAcknowledgementManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AcknowledgementManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AcknowledgementManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAcknowledgementManager*, 0x0)
        }
    };


}
