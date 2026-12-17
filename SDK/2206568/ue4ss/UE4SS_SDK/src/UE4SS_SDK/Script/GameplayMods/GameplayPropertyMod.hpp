#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/GameplayMods/EModExternalInputMethod.hpp>
#include <UE4SS_SDK/Script/GameplayMods/ModTarget.hpp>
#include <UE4SS_SDK/Script/GameplayMods/SelectableName.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UModExtension;
    class UModFilter;
    class UObject;

    // Super Size: 0x30
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameplayPropertyMod : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FModTarget ModTarget{}; // 0x30
        bool bEvaluateInputOnAddOnly{}; // 0x50
        EModExternalInputMethod ExternalInputSource{}; // 0x51
        uint8 padding_1[0x2]{}; // 0x52
        FSelectableName ExternalInputFunction{}; // 0x54
        FGameplayTag ExternalInputTag{}; // 0x5C
        float LifeTime{}; // 0x64
        bool bApplyOnceOnly{}; // 0x68
        bool bDelayedRemoveAfterUse{}; // 0x69
        bool bStackable{}; // 0x6A
        uint8 padding_2[0x5]{}; // 0x6B
        TArray<UModFilter*> ModAddFilters{}; // 0x70
        TArray<UModFilter*> ModApplyFilters{}; // 0x80
        TArray<UModExtension*> ModExtensions{}; // 0x90

        // Functions.
        void OnModRemoved_BP(UObject* InTargetObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayPropertyMod:OnModRemoved_BP", 8)
            UE_COPY_PROPERTY_CUSTOM(InTargetObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnModApplied_BP(UObject* InTargetObject, bool bFirstTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayPropertyMod:OnModApplied_BP", 9)
            UE_COPY_PROPERTY_CUSTOM(InTargetObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bFirstTime, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnModAdded_BP(UObject* InTargetObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayPropertyMod:OnModAdded_BP", 8)
            UE_COPY_PROPERTY_CUSTOM(InTargetObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
