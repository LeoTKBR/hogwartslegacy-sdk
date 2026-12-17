#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ChaosCaching/ECacheMode.hpp>
#include <UE4SS_SDK/Script/ChaosCaching/EStartMode.hpp>
#include <UE4SS_SDK/Script/ChaosCaching/ObservedComponent.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UChaosCacheCollection;
    class UPrimitiveComponent;

    // Super Size: 0x248
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API AChaosCacheManager : public WSDK::AActor
    {
    public:
        // Properties.
        UChaosCacheCollection* CacheCollection{}; // 0x248
        ECacheMode CacheMode{}; // 0x250
        EStartMode StartMode{}; // 0x251
        uint8 padding_1[0x2]{}; // 0x252
        float StartTime{}; // 0x254
        uint8 padding_2[0x8]{}; // 0x258
        TArray<FObservedComponent> ObservedComponents{}; // 0x260
        uint8 padding_3[0x80]{}; // 0x270

        // Functions.
        void TriggerComponentByCache(FName InCacheName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosCaching.ChaosCacheManager:TriggerComponentByCache", 8)
            UE_COPY_PROPERTY_CUSTOM(InCacheName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void TriggerComponent(UPrimitiveComponent* InComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosCaching.ChaosCacheManager:TriggerComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(InComponent, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void TriggerAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosCaching.ChaosCacheManager:TriggerAll", 0)
            UE_CALL_FUNCTION()
        }
        void SetStartTime(float InStartTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosCaching.ChaosCacheManager:SetStartTime", 4)
            UE_COPY_PROPERTY_CUSTOM(InStartTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetSingleTransform(int32 InIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosCaching.ChaosCacheManager:ResetSingleTransform", 4)
            UE_COPY_PROPERTY_CUSTOM(InIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetAllComponentTransforms()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosCaching.ChaosCacheManager:ResetAllComponentTransforms", 0)
            UE_CALL_FUNCTION()
        }
    };


}
