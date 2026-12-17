#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UAnimSharingInstance;
    class UAnimationSharingManager;
    class UAnimationSharingSetup;
    class UObject;
    class USkeleton;

    // Super Size: 0x28
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationSharingManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<USkeleton*> Skeletons{}; // 0x28
        TArray<UAnimSharingInstance*> PerSkeletonData{}; // 0x38
        uint8 padding_1[0x70]{}; // 0x48
        UAnimationSharingSetup* InitializationSetup{}; // 0xB8

        // Functions.
        void RegisterActorWithSkeletonBP(AActor* InActor, USkeleton* SharingSkeleton)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationSharing.AnimationSharingManager:RegisterActorWithSkeletonBP", 16)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SharingSkeleton, USkeleton*, 0x8)
            UE_CALL_FUNCTION()
        }
        static UAnimationSharingManager* GetAnimationSharingManager(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationSharing.AnimationSharingManager:GetAnimationSharingManager", 16)
            UE_SET_STATIC_SELF("/Script/AnimationSharing.Default__AnimationSharingManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimationSharingManager*, 0x8)
        }
        static bool CreateAnimationSharingManager(UObject* WorldContextObject, UAnimationSharingSetup* Setup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationSharing.AnimationSharingManager:CreateAnimationSharingManager", 17)
            UE_SET_STATIC_SELF("/Script/AnimationSharing.Default__AnimationSharingManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Setup, UAnimationSharingSetup*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool AnimationSharingEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationSharing.AnimationSharingManager:AnimationSharingEnabled", 1)
            UE_SET_STATIC_SELF("/Script/AnimationSharing.Default__AnimationSharingManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
