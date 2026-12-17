#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AActor;
    class UActorComponent;
    class UFleshCache;
    class UObject;

    // Super Size: 0x28
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API UFleshCache : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28
        FMulticastScriptDelegate OnFleshCreated{}; // 0x38
        FMulticastScriptDelegate OnFleshDestroyed{}; // 0x48
        FMulticastScriptDelegate OnGetFlesh{}; // 0x58
        uint8 padding_2[0x298]{}; // 0x68

        // Functions.
        void OnPreCacheFinished(AActor* InOwner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FleshCache:OnPreCacheFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnComponentActivated(UActorComponent* InComponent, bool InSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FleshCache:OnComponentActivated", 9)
            UE_COPY_PROPERTY_CUSTOM(InComponent, UActorComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSuccess, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleFastTravelFinished(UObject* InCaller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FleshCache:HandleFastTravelFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleFastTravelBegun(UObject* InCaller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FleshCache:HandleFastTravelBegun", 8)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        static UFleshCache* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FleshCache:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FleshCache")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UFleshCache*, 0x0)
        }
    };


}
