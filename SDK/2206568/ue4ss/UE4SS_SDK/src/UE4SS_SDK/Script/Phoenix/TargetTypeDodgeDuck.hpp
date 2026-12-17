#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetID.hpp>
#include <UE4SS_SDK/Script/Ambulatory/TargetTypeActor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTargetTracker;
    class UTargetTypeBase;

    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UTargetTypeDodgeDuck : public WSDK::UTargetTypeActor
    {
    public:
        // Properties.
        FVector OriginalDirection{}; // 0x60
        float AngleOffset{}; // 0x6C

        // Functions.
        static UTargetTypeBase* AddTarget_DodgeDuck(UTargetTracker* TargetTracker, TEnumAsByte<ETargetID::Type> InTargetID, bool bUseCameraDirectionAlways)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TargetTypeDodgeDuck:AddTarget_DodgeDuck", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TargetTypeDodgeDuck")
            UE_COPY_PROPERTY_CUSTOM(TargetTracker, UTargetTracker*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetID, TEnumAsByte<ETargetID::Type>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bUseCameraDirectionAlways, bool, 0x9)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTargetTypeBase*, 0x10)
        }
    };


}
