#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMesh.hpp>
#include <UE4SS_SDK/Script/Phoenix/IsmDesInstance.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class UIsmDestructionManager;
    class UStaticMesh;

    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UIsmDestructionManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x60]{}; // 0x28
        TArray<FIsmDesInstance> PendingInstances{}; // 0x88

        // Functions.
        void RegisterMapping(TSoftObjectPtr<UStaticMesh>& InStaticMesh, TSoftClassPtr<AActor>& InDestructibleActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IsmDestructionManager:RegisterMapping", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InStaticMesh, TSoftObjectPtr<UStaticMesh>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InDestructibleActor, TSoftClassPtr<AActor>, 0x28)
        }
        static UIsmDestructionManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IsmDestructionManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__IsmDestructionManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UIsmDestructionManager*, 0x0)
        }
        bool ConvertInstanceIfNecessary(AActor* HitTarget, FBox& Box, float Damage, FHitResult& HitResult, AActor* Instigator, AMunitionType_Base* Munition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IsmDestructionManager:ConvertInstanceIfNecessary", 193)
            UE_COPY_PROPERTY_CUSTOM(HitTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Damage, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0xB0)
            UE_COPY_PROPERTY_CUSTOM(Munition, AMunitionType_Base*, 0xB8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Box, FBox, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC0)
        }
    };


}
