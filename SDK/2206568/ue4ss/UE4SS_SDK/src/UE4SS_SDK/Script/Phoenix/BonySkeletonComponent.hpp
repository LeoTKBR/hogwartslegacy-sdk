#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/BoneParticleTracker.hpp>
#include <UE4SS_SDK/Script/Phoenix/BonySkeletonTimerProfile.hpp>
#include <UE4SS_SDK/Script/Phoenix/BonySkeletonTimerProfiles.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UPhysicsAsset;
    class USkeletalMesh;
    class USkeletalMeshComponent;
    class USkinFXComponent;

    // Super Size: 0xD0
    // Size: 0x1D8 (unaligned: 0x1D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBonySkeletonComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        USkeletalMesh* SkeletonMesh{}; // 0xD0
        UPhysicsAsset* SkeletonPhysiscsAssetOveride{}; // 0xD8
        FBonySkeletonTimerProfiles TimerProfiles{}; // 0xE0
        uint8 padding_1[0x10]{}; // 0x148
        USkeletalMeshComponent* SkeletonMeshComponent{}; // 0x158
        FBonySkeletonTimerProfile ActiveTimerProfile{}; // 0x160
        FBoneParticleTracker BoneParticles{}; // 0x1B8
        USkinFXComponent* SkinFXComponent{}; // 0x1C8
        float Age{}; // 0x1D0
        bool bInitialized{}; // 0x1D4
        uint8 padding_2[0x3]{}; // 0x1D5

        // Functions.
        bool Initialize(FName ProfileName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BonySkeletonComponent:Initialize", 9)
            UE_COPY_PROPERTY_CUSTOM(ProfileName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void Abort()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BonySkeletonComponent:Abort", 0)
            UE_CALL_FUNCTION()
        }
    };


}
