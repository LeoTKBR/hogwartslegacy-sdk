#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ComponentNativize/EMobilityOverride.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class AActor;
    class USceneComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMobilityOverrider : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static void ComponentOverrideMobility(USceneComponent* SceneComponent, EMobilityOverride mobilityOverride, EMobilityOverride lightMobilityOverride, bool includeChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ComponentNativize.MobilityOverrider:ComponentOverrideMobility", 11)
            UE_SET_STATIC_SELF("/Script/ComponentNativize.Default__MobilityOverrider")
            UE_COPY_PROPERTY_CUSTOM(SceneComponent, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(mobilityOverride, EMobilityOverride, 0x8)
            UE_COPY_PROPERTY_CUSTOM(lightMobilityOverride, EMobilityOverride, 0x9)
            UE_COPY_PROPERTY_CUSTOM(includeChildren, bool, 0xA)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ActorOverrideMobility(AActor* Actor, EMobilityOverride mobilityOverride, EMobilityOverride lightMobilityOverride, bool includeChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ComponentNativize.MobilityOverrider:ActorOverrideMobility", 11)
            UE_SET_STATIC_SELF("/Script/ComponentNativize.Default__MobilityOverrider")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(mobilityOverride, EMobilityOverride, 0x8)
            UE_COPY_PROPERTY_CUSTOM(lightMobilityOverride, EMobilityOverride, 0x9)
            UE_COPY_PROPERTY_CUSTOM(includeChildren, bool, 0xA)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
