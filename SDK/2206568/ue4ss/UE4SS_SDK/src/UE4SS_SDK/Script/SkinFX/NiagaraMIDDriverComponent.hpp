#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInstanceDynamic.hpp>
#include <UE4SS_SDK/Script/SkinFX/NiagaraMaterialDriverComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;

    // Super Size: 0x2B0
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x10)
    class RC_UE4SS_SDK_API UNiagaraMIDDriverComponent : public WSDK::UNiagaraMaterialDriverComponent
    {
    public:
        // Properties.
        TArray<TSoftObjectPtr<UMaterialInstanceDynamic>> MaterialInstanceDynamics{}; // 0x2A8
        uint8 padding_1[0x8]{}; // 0x2B8

        // Functions.
        void RemoveMID(UMaterialInstanceDynamic* Mid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.NiagaraMIDDriverComponent:RemoveMID", 8)
            UE_COPY_PROPERTY_CUSTOM(Mid, UMaterialInstanceDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EmptyMIDs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.NiagaraMIDDriverComponent:EmptyMIDs", 0)
            UE_CALL_FUNCTION()
        }
        void AddMID(UMaterialInstanceDynamic* Mid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.NiagaraMIDDriverComponent:AddMID", 8)
            UE_COPY_PROPERTY_CUSTOM(Mid, UMaterialInstanceDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
