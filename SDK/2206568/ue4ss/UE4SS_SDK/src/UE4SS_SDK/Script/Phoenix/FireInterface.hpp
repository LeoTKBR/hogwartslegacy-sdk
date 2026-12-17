#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UIncendioComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IFireInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        bool StartFire(float Amount, FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FireInterface:StartFire", 17)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x0)
            UE_COPY_VECTOR(Location, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void OnFireExtinguished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FireInterface:OnFireExtinguished", 0)
            UE_CALL_FUNCTION()
        }
        void OnFailedToLight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FireInterface:OnFailedToLight", 0)
            UE_CALL_FUNCTION()
        }
        void OnCompletelyCharred()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FireInterface:OnCompletelyCharred", 0)
            UE_CALL_FUNCTION()
        }
        void OnCaughtFire(UIncendioComponent* IncendioComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FireInterface:OnCaughtFire", 8)
            UE_COPY_PROPERTY_CUSTOM(IncendioComponent, UIncendioComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAttemptToSetOnFire(FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FireInterface:OnAttemptToSetOnFire", 12)
            UE_COPY_VECTOR(Location, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsPointOnFire(FVector Point, bool& OnFire)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FireInterface:IsPointOnFire", 14)
            UE_COPY_VECTOR(Point, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OnFire, bool, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xD)
        }
        bool IncreaseFire(float increaseAmount, FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FireInterface:IncreaseFire", 17)
            UE_COPY_PROPERTY_CUSTOM(increaseAmount, float, 0x0)
            UE_COPY_VECTOR(Location, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool DecreaseFire(float decreaseAmount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FireInterface:DecreaseFire", 5)
            UE_COPY_PROPERTY_CUSTOM(decreaseAmount, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
    };


}
