#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AbilityEvent.hpp>

namespace WSDK
{
    class UAnimSequenceBase;
    class USkeletalMeshComponent;

    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x39, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_AN_AnimEvent_C : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        EEnemy_AbilityEvent EnemyEvent{}; // 0x38

        // Functions.
        bool Received_Notify(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/AnimNotify/BP_AN_AnimEvent.BP_AN_AnimEvent_C:Received_Notify", 17)
            UE_COPY_PROPERTY_CUSTOM(MeshComp, USkeletalMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Animation, UAnimSequenceBase*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
