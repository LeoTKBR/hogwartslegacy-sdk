#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <UE4SS_SDK/Script/Engine/ETrailWidthMode.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAnimSequenceBase;
    class UParticleSystem;
    class USkeletalMeshComponent;

    // Super Size: 0x30
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotifyState_Trail : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        UParticleSystem* PSTemplate{}; // 0x30
        FName FirstSocketName{}; // 0x38
        FName SecondSocketName{}; // 0x40
        TEnumAsByte<ETrailWidthMode> WidthScaleMode{}; // 0x48
        uint8 padding_1[0x3]{}; // 0x49
        FName WidthScaleCurve{}; // 0x4C
        uint8 bRecycleSpawnedSystems : 1{}; // 0x54 (0x1)
        uint8 padding_2[0x3]{}; // 0x55

        // Functions.
        UParticleSystem* OverridePSTemplate(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimNotifyState_Trail:OverridePSTemplate", 24)
            UE_COPY_PROPERTY_CUSTOM(MeshComp, USkeletalMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Animation, UAnimSequenceBase*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UParticleSystem*, 0x10)
        }
    };


}
