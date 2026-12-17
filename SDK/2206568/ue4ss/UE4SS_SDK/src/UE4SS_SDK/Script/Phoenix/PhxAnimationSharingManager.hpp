#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationSharing/AnimationSharingManager.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UPhxAnimationSharingManager;
    class UPhxAnimationSharingSetup;
    class UWorld;

    // Super Size: 0xC0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhxAnimationSharingManager : public WSDK::UAnimationSharingManager
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0xC0

        // Functions.
        static UPhxAnimationSharingManager* GetPhxAnimationSharingManager(UWorld* InWorld, TSubclassOf<UPhxAnimationSharingSetup> InClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhxAnimationSharingManager:GetPhxAnimationSharingManager", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhxAnimationSharingManager")
            UE_COPY_PROPERTY_CUSTOM(InWorld, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InClass, TSubclassOf<UPhxAnimationSharingSetup>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPhxAnimationSharingManager*, 0x10)
        }
    };


}
