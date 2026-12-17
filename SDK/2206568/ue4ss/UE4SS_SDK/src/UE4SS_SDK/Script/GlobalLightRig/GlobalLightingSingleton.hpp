#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingBlendableList.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingMasterStack.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;
    class UWorld;
    class UWorldBaseHeightSingleton;

    // Super Size: 0x28
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightingSingleton : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TMap<TWeakObjectPtr<UWorld>, FGlobalLightingMasterStack> MasterMap{}; // 0x28
        TMap<TWeakObjectPtr<UWorld>, FGlobalLightingBlendableList> BlendableListMap{}; // 0x78
        TMap<TWeakObjectPtr<UWorld>, UWorldBaseHeightSingleton*> WorldBaseHeightMap{}; // 0xC8

        // Functions.
        static void RegisterGlobalLightingObject(UObject* BlendableLightingObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.GlobalLightingSingleton:RegisterGlobalLightingObject", 8)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__GlobalLightingSingleton")
            UE_COPY_PROPERTY_CUSTOM(BlendableLightingObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void IsRegisteredGlobalLightingObject(UObject* BlendableLightingObject, bool& registered)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.GlobalLightingSingleton:IsRegisteredGlobalLightingObject", 9)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__GlobalLightingSingleton")
            UE_COPY_PROPERTY_CUSTOM(BlendableLightingObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(registered, bool, 0x8)
        }
        static void DeregisterGlobalLightingObject(UObject* BlendableLightingObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.GlobalLightingSingleton:DeregisterGlobalLightingObject", 8)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__GlobalLightingSingleton")
            UE_COPY_PROPERTY_CUSTOM(BlendableLightingObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
