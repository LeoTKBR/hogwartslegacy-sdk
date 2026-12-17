#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/BranchingPointNotifyPayload.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAnimMontage;
    class UPlayMontageCallbackProxy;
    class USkeletalMeshComponent;

    // Super Size: 0x28
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlayMontageCallbackProxy : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnCompleted{}; // 0x28
        FMulticastScriptDelegate OnBlendOut{}; // 0x38
        FMulticastScriptDelegate OnInterrupted{}; // 0x48
        FMulticastScriptDelegate OnNotifyBegin{}; // 0x58
        FMulticastScriptDelegate OnNotifyEnd{}; // 0x68
        uint8 padding_1[0x30]{}; // 0x78

        // Functions.
        void OnNotifyEndReceived(FName NotifyName, FBranchingPointNotifyPayload& BranchingPointNotifyPayload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimGraphRuntime.PlayMontageCallbackProxy:OnNotifyEndReceived", 40)
            UE_COPY_PROPERTY_CUSTOM(NotifyName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BranchingPointNotifyPayload, FBranchingPointNotifyPayload, 0x8)
        }
        void OnNotifyBeginReceived(FName NotifyName, FBranchingPointNotifyPayload& BranchingPointNotifyPayload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimGraphRuntime.PlayMontageCallbackProxy:OnNotifyBeginReceived", 40)
            UE_COPY_PROPERTY_CUSTOM(NotifyName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BranchingPointNotifyPayload, FBranchingPointNotifyPayload, 0x8)
        }
        void OnMontageEnded(UAnimMontage* Montage, bool bInterrupted)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimGraphRuntime.PlayMontageCallbackProxy:OnMontageEnded", 9)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInterrupted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnMontageBlendingOut(UAnimMontage* Montage, bool bInterrupted)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimGraphRuntime.PlayMontageCallbackProxy:OnMontageBlendingOut", 9)
            UE_COPY_PROPERTY_CUSTOM(Montage, UAnimMontage*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInterrupted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        static UPlayMontageCallbackProxy* CreateProxyObjectForPlayMontage(USkeletalMeshComponent* InSkeletalMeshComponent, UAnimMontage* MontageToPlay, float PlayRate, float StartingPosition, FName StartingSection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimGraphRuntime.PlayMontageCallbackProxy:CreateProxyObjectForPlayMontage", 40)
            UE_SET_STATIC_SELF("/Script/AnimGraphRuntime.Default__PlayMontageCallbackProxy")
            UE_COPY_PROPERTY_CUSTOM(InSkeletalMeshComponent, USkeletalMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MontageToPlay, UAnimMontage*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PlayRate, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(StartingPosition, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(StartingSection, FName, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPlayMontageCallbackProxy*, 0x20)
        }
    };


}
