#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAnimSequenceBase;
    class USkeletalMeshComponent;

    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_AN_NamedEvent_C : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        FName Name{}; // 0x38

        // Functions.
        FString GetNotifyName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/AnimNotify/BP_AN_NamedEvent.BP_AN_NamedEvent_C:GetNotifyName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        bool Received_Notify(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/AnimNotify/BP_AN_NamedEvent.BP_AN_NamedEvent_C:Received_Notify", 17)
            UE_COPY_PROPERTY_CUSTOM(MeshComp, USkeletalMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Animation, UAnimSequenceBase*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
