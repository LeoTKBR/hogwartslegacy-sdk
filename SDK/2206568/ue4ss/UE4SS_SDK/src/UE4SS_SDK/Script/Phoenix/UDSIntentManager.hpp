#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UUDSActivityManager;

    // Super Size: 0x28
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUDSIntentManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UUDSActivityManager* UDSActivityManager{}; // 0x28
        uint8 padding_1[0x90]{}; // 0x30

        // Functions.
        void HandleUDSFastTravelFinished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UDSIntentManager:HandleUDSFastTravelFinished", 0)
            UE_CALL_FUNCTION()
        }
        void HandleOnCurtainsRaised()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UDSIntentManager:HandleOnCurtainsRaised", 0)
            UE_CALL_FUNCTION()
        }
        void HandleNavigationPathUpdated(TArray<FVector> NewPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UDSIntentManager:HandleNavigationPathUpdated", 16)
            UE_COPY_PROPERTY_CUSTOM(NewPath, TArray<FVector>, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleMissionOnCurtainsRaised()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UDSIntentManager:HandleMissionOnCurtainsRaised", 0)
            UE_CALL_FUNCTION()
        }
    };


}
