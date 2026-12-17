#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/NavigationLink.hpp>
#include <UE4SS_SDK/Script/Engine/NavigationSegmentLink.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AActor;
    class UNavLinkCustomComponent;

    // Super Size: 0x248
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API ANavLinkProxy : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x248
        TArray<FNavigationLink> PointLinks{}; // 0x258
        TArray<FNavigationSegmentLink> SegmentLinks{}; // 0x268
        UNavLinkCustomComponent* SmartLinkComp{}; // 0x278
        bool bSmartLinkIsRelevant{}; // 0x280
        uint8 padding_2[0x7]{}; // 0x281
        FMulticastScriptDelegate OnSmartLinkReached{}; // 0x288

        // Functions.
        void SetSmartLinkEnabled(bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.NavLinkProxy:SetSmartLinkEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResumePathFollowing(AActor* Agent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.NavLinkProxy:ResumePathFollowing", 8)
            UE_COPY_PROPERTY_CUSTOM(Agent, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveSmartLinkReached(AActor* Agent, FVector& Destination)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.NavLinkProxy:ReceiveSmartLinkReached", 20)
            UE_COPY_PROPERTY_CUSTOM(Agent, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Destination, FVector, 0x8)
        }
        bool IsSmartLinkEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.NavLinkProxy:IsSmartLinkEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasMovingAgents()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.NavLinkProxy:HasMovingAgents", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
