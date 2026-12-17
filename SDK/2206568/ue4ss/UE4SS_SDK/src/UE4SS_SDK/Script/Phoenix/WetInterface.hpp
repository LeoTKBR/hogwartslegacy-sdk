#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IWetInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        bool StartWetness(AActor* Instigator, float Amount, FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WetInterface:StartWetness", 25)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x8)
            UE_COPY_VECTOR(Location, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        void OnFailedToWet()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WetInterface:OnFailedToWet", 0)
            UE_CALL_FUNCTION()
        }
        void OnDry(AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WetInterface:OnDry", 8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnDecreaseWetness(float decreaseAmount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WetInterface:OnDecreaseWetness", 4)
            UE_COPY_PROPERTY_CUSTOM(decreaseAmount, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAttemptToApplyWetness(float Amount, FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WetInterface:OnAttemptToApplyWetness", 16)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x0)
            UE_COPY_VECTOR(Location, 0x4)
            UE_CALL_FUNCTION()
        }
        bool IncreaseWetness(AActor* Instigator, float increaseAmount, FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WetInterface:IncreaseWetness", 25)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(increaseAmount, float, 0x8)
            UE_COPY_VECTOR(Location, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
    };


}
