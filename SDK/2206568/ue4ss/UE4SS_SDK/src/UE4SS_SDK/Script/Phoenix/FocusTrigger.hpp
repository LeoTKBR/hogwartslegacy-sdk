#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/TriggerBox.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFocusTriggerType.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialActionTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialSemanticIDs.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UPrimitiveComponent;

    // Super Size: 0x250
    // Size: 0x498 (unaligned: 0x498, alignment: 0x8)
    class RC_UE4SS_SDK_API AFocusTrigger : public WSDK::ATriggerBox
    {
    public:
        // Properties.
        TEnumAsByte<EFocusTriggerType> FocusTriggerType{}; // 0x250
        bool StartInactive{}; // 0x251
        uint8 padding_1[0x2]{}; // 0x252
        TWeakObjectPtr<AActor> TheFocusActor{}; // 0x254
        uint8 padding_2[0x4]{}; // 0x25C
        FDbSingleColumnInfo AttachToDBID{}; // 0x260
        FVector TheAttachOffset{}; // 0x2E8
        FVector TheFocusOffset{}; // 0x2F4
        float TheFocusProbablity{}; // 0x300
        float TheActionProbablity{}; // 0x304
        float PlayerFocusProbablity{}; // 0x308
        float PlayerActionProbablity{}; // 0x30C
        FDbSingleColumnInfo TheReaction{}; // 0x310
        uint8 padding_3[0x8]{}; // 0x398
        FDbSingleColumnInfo TheEmotion{}; // 0x3A0
        uint8 padding_4[0x70]{}; // 0x428

        // Functions.
        void SetTheReaction(TEnumAsByte<SocialActionTypes> InSocialAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FocusTrigger:SetTheReaction", 1)
            UE_COPY_PROPERTY_CUSTOM(InSocialAction, TEnumAsByte<SocialActionTypes>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTheFocusProbablity(float InProbability)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FocusTrigger:SetTheFocusProbablity", 4)
            UE_COPY_PROPERTY_CUSTOM(InProbability, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTheFocusOffset(FVector InFocusOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FocusTrigger:SetTheFocusOffset", 12)
            UE_COPY_VECTOR(InFocusOffset, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTheFocusActor(AActor* InFocusActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FocusTrigger:SetTheFocusActor", 8)
            UE_COPY_PROPERTY_CUSTOM(InFocusActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTheEmotion(TEnumAsByte<SocialSemanticIDs> InEmotion)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FocusTrigger:SetTheEmotion", 1)
            UE_COPY_PROPERTY_CUSTOM(InEmotion, TEnumAsByte<SocialSemanticIDs>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTheActionProbablity(float InProbability)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FocusTrigger:SetTheActionProbablity", 4)
            UE_COPY_PROPERTY_CUSTOM(InProbability, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlayerFocusProbablity(float InProbability)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FocusTrigger:SetPlayerFocusProbablity", 4)
            UE_COPY_PROPERTY_CUSTOM(InProbability, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlayerActionProbablity(float InProbability)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FocusTrigger:SetPlayerActionProbablity", 4)
            UE_COPY_PROPERTY_CUSTOM(InProbability, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAbsoluteExtents(FVector& InAbsoluteExtents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FocusTrigger:SetAbsoluteExtents", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAbsoluteExtents, FVector, 0x0)
        }
        void Deactivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FocusTrigger:Deactivate", 0)
            UE_CALL_FUNCTION()
        }
        void ActorOverlapEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FocusTrigger:ActorOverlapEndOverlap", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void ActorOverlapBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& OverlapInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FocusTrigger:ActorOverlapBeginOverlap", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OverlapInfo, FHitResult, 0x20)
        }
        void Activate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FocusTrigger:Activate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
