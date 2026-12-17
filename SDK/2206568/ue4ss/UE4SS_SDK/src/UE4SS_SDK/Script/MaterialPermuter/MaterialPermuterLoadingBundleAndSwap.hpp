#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterLoadingBundleAndSwapState.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterKey.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterLoadingBundle.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapKeyUI.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UHardSwapBatchComponent;
    class UMaterialSwap;
    class UMaterialSwapComponent;
    class UTexture;

    // Super Size: 0x1A8
    // Size: 0x320 (unaligned: 0x320, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialPermuterLoadingBundleAndSwap : public WSDK::UMaterialPermuterLoadingBundle
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x1A8
        FMulticastScriptDelegate OnActorSwapDelegate{}; // 0x1B0
        uint8 padding_2[0x18]{}; // 0x1C0
        FMaterialSwapKeyUI MaterialSwapInfo{}; // 0x1D8
        EMaterialPermuterLoadingBundleAndSwapState MaterialSwapState{}; // 0x2E8
        uint8 padding_3[0x7]{}; // 0x2E9
        TArray<UMaterialSwap*> RawMaterialSwaps{}; // 0x2F0
        TArray<TWeakObjectPtr<UMaterialSwapComponent>> MaterialSwapComponents{}; // 0x300
        TArray<TWeakObjectPtr<UHardSwapBatchComponent>> HardSwapBatchComponents{}; // 0x310

        // Functions.
        void SetTextureParameter(FName Name, UTexture* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundleAndSwap:SetTextureParameter", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, UTexture*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetScalarParameter(FName Name, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundleAndSwap:SetScalarParameter", 12)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetColorParameter(FName Name, FLinearColor Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundleAndSwap:SetColorParameter", 24)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.b, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x8, 0xC)
            UE_CALL_FUNCTION()
        }
        void ReleaseRawMaterialSwaps(bool bUnswap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundleAndSwap:ReleaseRawMaterialSwaps", 1)
            UE_COPY_PROPERTY_CUSTOM(bUnswap, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HasRawMaterialSwaps(int32& RawMaterialsSwapCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundleAndSwap:HasRawMaterialSwaps", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RawMaterialsSwapCount, int32, 0x0)
        }
        void GetMaterialSwapState(EMaterialPermuterLoadingBundleAndSwapState& CurrentSwapState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundleAndSwap:GetMaterialSwapState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentSwapState, EMaterialPermuterLoadingBundleAndSwapState, 0x0)
        }
        void GetMaterialSwapKey(FMaterialPermuterKey& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundleAndSwap:GetMaterialSwapKey", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FMaterialPermuterKey, 0x0)
        }
    };


}
