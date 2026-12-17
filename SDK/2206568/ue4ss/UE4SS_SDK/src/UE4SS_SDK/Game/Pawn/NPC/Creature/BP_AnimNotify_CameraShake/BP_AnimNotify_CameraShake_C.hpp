#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAnimSequenceBase;
    class UMatineeCameraShake;
    class USkeletalMeshComponent;

    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x44, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_AnimNotify_CameraShake_C : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        TSubclassOf<UMatineeCameraShake> CameraShake{}; // 0x38
        float Radius{}; // 0x40

        // Functions.
        bool Received_Notify(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Creature/BP_AnimNotify_CameraShake.BP_AnimNotify_CameraShake_C:Received_Notify", 17)
            UE_COPY_PROPERTY_CUSTOM(MeshComp, USkeletalMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Animation, UAnimSequenceBase*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
