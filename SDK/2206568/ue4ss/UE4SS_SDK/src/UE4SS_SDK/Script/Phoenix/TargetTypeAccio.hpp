#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetID.hpp>
#include <UE4SS_SDK/Script/Ambulatory/TargetTypeActor.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UTargetTracker;
    class UTargetTypeBase;

    // Super Size: 0x60
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UTargetTypeAccio : public WSDK::UTargetTypeActor
    {
    public:
        // Properties.

        // Functions.
        static UTargetTypeBase* AddTarget_Accio(UTargetTracker* TargetTracker, AActor* InTargetActor, TEnumAsByte<ETargetID::Type> InTargetID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TargetTypeAccio:AddTarget_Accio", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TargetTypeAccio")
            UE_COPY_PROPERTY_CUSTOM(TargetTracker, UTargetTracker*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InTargetID, TEnumAsByte<ETargetID::Type>, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTargetTypeBase*, 0x18)
        }
    };


}
