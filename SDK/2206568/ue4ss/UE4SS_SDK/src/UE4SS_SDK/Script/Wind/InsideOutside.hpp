#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UInsideOutside : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool PositionOutside(UObject* WorldContextObject, FVector Position, bool bExact)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.InsideOutside:PositionOutside", 22)
            UE_SET_STATIC_SELF("/Script/Wind.Default__InsideOutside")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Position, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bExact, bool, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x15)
        }
        static bool PositionInside(UObject* WorldContextObject, FVector Position, bool bExact)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.InsideOutside:PositionInside", 22)
            UE_SET_STATIC_SELF("/Script/Wind.Default__InsideOutside")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Position, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bExact, bool, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x15)
        }
        static bool ActorOutsideExactCached(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.InsideOutside:ActorOutsideExactCached", 9)
            UE_SET_STATIC_SELF("/Script/Wind.Default__InsideOutside")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool ActorOutsideCoarseCached(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.InsideOutside:ActorOutsideCoarseCached", 9)
            UE_SET_STATIC_SELF("/Script/Wind.Default__InsideOutside")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool ActorOutsideCached(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.InsideOutside:ActorOutsideCached", 9)
            UE_SET_STATIC_SELF("/Script/Wind.Default__InsideOutside")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool ActorInsideExactCached(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.InsideOutside:ActorInsideExactCached", 9)
            UE_SET_STATIC_SELF("/Script/Wind.Default__InsideOutside")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool ActorInsideCoarseCached(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.InsideOutside:ActorInsideCoarseCached", 9)
            UE_SET_STATIC_SELF("/Script/Wind.Default__InsideOutside")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool ActorInsideCached(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.InsideOutside:ActorInsideCached", 9)
            UE_SET_STATIC_SELF("/Script/Wind.Default__InsideOutside")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
