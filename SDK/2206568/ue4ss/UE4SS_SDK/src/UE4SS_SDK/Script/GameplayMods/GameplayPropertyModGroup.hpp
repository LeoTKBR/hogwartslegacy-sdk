#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UGameplayPropertyMod;
    class UObject;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameplayPropertyModGroup : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<UGameplayPropertyMod*> Modifiers{}; // 0x30

        // Functions.
        void OnRemoved(UObject* TargetObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayPropertyModGroup:OnRemoved", 8)
            UE_COPY_PROPERTY_CUSTOM(TargetObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAdded(UObject* TargetObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayPropertyModGroup:OnAdded", 8)
            UE_COPY_PROPERTY_CUSTOM(TargetObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
