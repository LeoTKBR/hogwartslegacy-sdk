#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialSwapPriority.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapComponentHandle.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapInfo.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialSwap;
    class UMaterialSwapComponent;
    class UMeshComponent;
    class UTexture;

    // Super Size: 0xD0
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialSwapComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0
        UMaterialSwap* MaterialSwap{}; // 0xD8
        TWeakObjectPtr<UMeshComponent> SpecificMeshComponent{}; // 0xE0

        // Functions.
        bool ValidSwap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponent:ValidSwap", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool Swapped()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponent:Swapped", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetVectorParameter(FName Name, FVector Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponent:SetVectorParameter", 20)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_VECTOR(Value, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetVector4Parameter(FName Name, FVector4 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponent:SetVector4Parameter", 32)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.X, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Y, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Z, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.W, 0x10, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetTextureParameter(FName Name, UTexture* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponent:SetTextureParameter", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, UTexture*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetScalarParameter(FName Name, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponent:SetScalarParameter", 12)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetParameters(FMaterialSwapParameters& Params)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponent:SetParameters", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FMaterialSwapParameters, 0x0)
        }
        void SetColorParameter(FName Name, FLinearColor Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponent:SetColorParameter", 24)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.b, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x8, 0xC)
            UE_CALL_FUNCTION()
        }
        bool RestartSwap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponent:RestartSwap", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool NewSwapAdvanced(FMaterialSwapInfo& SwapInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponent:NewSwapAdvanced", 385)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SwapInfo, FMaterialSwapInfo, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x180)
        }
        bool NewSwap(EMaterialSwapPriority Priority, FName Group, FName SubType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponent:NewSwap", 21)
            UE_COPY_PROPERTY_CUSTOM(Priority, EMaterialSwapPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(SubType, FName, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static void HasMaterialSwap(AActor* Actor, bool& bHasMaterialSwap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponent:HasMaterialSwap", 9)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialSwapComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bHasMaterialSwap, bool, 0x8)
        }
        static void GetMaterialSwap(AActor* Actor, UMaterialSwapComponent*& MaterialSwapComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponent:GetMaterialSwap", 16)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialSwapComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialSwapComponent, UMaterialSwapComponent*, 0x8)
        }
        FMaterialSwapComponentHandle GetCurrentHandle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponent:GetCurrentHandle", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapComponentHandle, 0x0)
        }
        void EndSwap(bool AllowRestart, bool ReleaseSwap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponent:EndSwap", 2)
            UE_COPY_PROPERTY_CUSTOM(AllowRestart, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ReleaseSwap, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        static bool DestroySwapComponent(UMaterialSwapComponent* MaterialSwapComponent, bool bUnswap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponent:DestroySwapComponent", 10)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialSwapComponent")
            UE_COPY_PROPERTY_CUSTOM(MaterialSwapComponent, UMaterialSwapComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUnswap, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        static bool DestroySwap(AActor* Actor, bool unswap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponent:DestroySwap", 10)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialSwapComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(unswap, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        static bool CreateSwapAdvanced(AActor* Actor, UMaterialSwapComponent*& MaterialSwapComponent, FMaterialSwapInfo& SwapInfo, bool bAlwaysCreateNewComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponent:CreateSwapAdvanced", 402)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialSwapComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAlwaysCreateNewComponent, bool, 0x190)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialSwapComponent, UMaterialSwapComponent*, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(SwapInfo, FMaterialSwapInfo, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x191)
        }
        static bool CreateSwap(AActor* Actor, UMaterialSwapComponent*& MaterialSwapComponent, EMaterialSwapPriority Priority, FName Group, FName SubType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponent:CreateSwap", 37)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialSwapComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EMaterialSwapPriority, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x14)
            UE_COPY_PROPERTY_CUSTOM(SubType, FName, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialSwapComponent, UMaterialSwapComponent*, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        static bool CreateMeshSwap(UMeshComponent* MeshComponent, UMaterialSwapComponent*& MaterialSwapComponent, FMaterialSwapInfo& SwapInfo, bool bAlwaysCreateNewComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponent:CreateMeshSwap", 402)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialSwapComponent")
            UE_COPY_PROPERTY_CUSTOM(MeshComponent, UMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAlwaysCreateNewComponent, bool, 0x190)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialSwapComponent, UMaterialSwapComponent*, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(SwapInfo, FMaterialSwapInfo, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x191)
        }
    };


}
