#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIController.hpp>
#include <UE4SS_SDK/Script/AIModule/EPathFollowingRequestResult.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UNavigationQueryFilter;

    // Super Size: 0x350
    // Size: 0x458 (unaligned: 0x458, alignment: 0x8)
    class RC_UE4SS_SDK_API ASocialAIController : public WSDK::AAIController
    {
    public:
        // Properties.
        uint8 padding_1[0x108]{}; // 0x350

        // Functions.
        void SetRequestedSpeed(float InSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SocialDisplay.SocialAIController:SetRequestedSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(InSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        TEnumAsByte<EPathFollowingRequestResult::Type> PlayerMoveToDestination(FVector& Dest, float AcceptanceRadius, bool bStopOnOverlap, bool bUsePathfinding, bool bProjectDestinationToNavigation, bool bCanStrafe, TSubclassOf<UNavigationQueryFilter> FilterClass, bool bAllowPartialPaths)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SocialDisplay.SocialAIController:PlayerMoveToDestination", 34)
            UE_COPY_PROPERTY_CUSTOM(AcceptanceRadius, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bStopOnOverlap, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bUsePathfinding, bool, 0x11)
            UE_COPY_PROPERTY_CUSTOM(bProjectDestinationToNavigation, bool, 0x12)
            UE_COPY_PROPERTY_CUSTOM(bCanStrafe, bool, 0x13)
            UE_COPY_PROPERTY_CUSTOM(FilterClass, TSubclassOf<UNavigationQueryFilter>, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bAllowPartialPaths, bool, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Dest, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EPathFollowingRequestResult::Type>, 0x21)
        }
        float GetRequestedSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SocialDisplay.SocialAIController:GetRequestedSpeed", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetPathDistanceToGoal()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SocialDisplay.SocialAIController:GetPathDistanceToGoal", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
