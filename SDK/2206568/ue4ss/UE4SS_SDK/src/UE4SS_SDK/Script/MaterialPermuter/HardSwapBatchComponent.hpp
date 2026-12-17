#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/ActorToHardSwapList.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EHardSwapBatchComponentState.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/HardSwapBatchComponentSettings.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterHardSwapBase.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapSharedMIDCache.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialPermuterLibrary;
    class UTexture;

    // Super Size: 0xD0
    // Size: 0x218 (unaligned: 0x218, alignment: 0x8)
    class RC_UE4SS_SDK_API UHardSwapBatchComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0
        FMulticastScriptDelegate OnDoneDelegate{}; // 0xD8
        FMulticastScriptDelegate OnActorSwappedDelegate{}; // 0xE8
        uint8 padding_2[0x30]{}; // 0xF8
        UMaterialPermuterLibrary* Library{}; // 0x128
        FMaterialPermuterHardSwapBase HardSwap{}; // 0x130
        FHardSwapBatchComponentSettings Settings{}; // 0x188
        uint8 padding_3[0x4]{}; // 0x194
        FMaterialSwapSharedMIDCache MIDCache{}; // 0x198
        uint8 padding_4[0x10]{}; // 0x1E8
        EHardSwapBatchComponentState State{}; // 0x1F8
        uint8 padding_5[0x7]{}; // 0x1F9
        FActorToHardSwapList ActorsToSwap{}; // 0x200

        // Functions.
        void SetTextureParameter(FName Name, UTexture* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.HardSwapBatchComponent:SetTextureParameter", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, UTexture*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetScalarParameter(FName Name, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.HardSwapBatchComponent:SetScalarParameter", 12)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetColorParameter(FName Name, FLinearColor Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.HardSwapBatchComponent:SetColorParameter", 24)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.b, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x8, 0xC)
            UE_CALL_FUNCTION()
        }
        void GetActorsToSwap(TArray<AActor*>& ActorsToSwapList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.HardSwapBatchComponent:GetActorsToSwap", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToSwapList, TArray<AActor*>, 0x0)
        }
    };


}
