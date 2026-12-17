#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class AActor;
    class AForagable;
    class UForageablePool;
    class UForegeableSpawnerManager;

    // Super Size: 0x28
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UForegeableSpawnerManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x28
        UForageablePool* Pool{}; // 0x40
        uint8 padding_2[0x70]{}; // 0x48

        // Functions.
        void UnregisterInstance(AActor* Instance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ForegeableSpawnerManager:UnregisterInstance", 8)
            UE_COPY_PROPERTY_CUSTOM(Instance, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RegisterInstance(AActor* Instance, bool bShouldSetInitialState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ForegeableSpawnerManager:RegisterInstance", 9)
            UE_COPY_PROPERTY_CUSTOM(Instance, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bShouldSetInitialState, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnForageableCollected(AForagable* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ForegeableSpawnerManager:OnForageableCollected", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AForagable*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnBreakableDestroyed(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ForegeableSpawnerManager:OnBreakableDestroyed", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        static bool InDungeon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ForegeableSpawnerManager:InDungeon", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ForegeableSpawnerManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static UForegeableSpawnerManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ForegeableSpawnerManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ForegeableSpawnerManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UForegeableSpawnerManager*, 0x0)
        }
    };


}
