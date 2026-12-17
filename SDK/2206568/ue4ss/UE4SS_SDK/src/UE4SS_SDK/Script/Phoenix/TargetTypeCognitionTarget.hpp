#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetID.hpp>
#include <UE4SS_SDK/Script/Ambulatory/TargetTypeLocation.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UObject;
    class UTargetTracker;
    class UTargetTypeBase;

    // Super Size: 0x48
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UTargetTypeCognitionTarget : public WSDK::UTargetTypeLocation
    {
    public:
        // Properties.
        UClass* Sense{}; // 0x48
        TWeakObjectPtr<AActor> TargetActor{}; // 0x50
        bool bLookAt{}; // 0x58
        uint8 padding_1[0x7]{}; // 0x59

        // Functions.
        static UTargetTypeBase* AddTarget_CognitionTarget(UTargetTracker* TargetTracker, TEnumAsByte<ETargetID::Type> InTargetID, AActor* InTargetActor, UClass* InSense, bool bLookAt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TargetTypeCognitionTarget:AddTarget_CognitionTarget", 48)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TargetTypeCognitionTarget")
            UE_COPY_PROPERTY_CUSTOM(TargetTracker, UTargetTracker*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetID, TEnumAsByte<ETargetID::Type>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InSense, UClass*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bLookAt, bool, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTargetTypeBase*, 0x28)
        }
    };


}
