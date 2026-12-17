#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlMapper/InputContextWithType.hpp>
#include <UE4SS_SDK/Script/ControlMapper/InputFilter.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/GameLogicComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xD8
    // Size: 0x148 (unaligned: 0x148, alignment: 0x8)
    class RC_UE4SS_SDK_API UContextFilterComponent : public WSDK::UGameLogicComponent
    {
    public:
        // Properties.
        TArray<FName> StartingContexts{}; // 0xD8
        uint8 padding_1[0x60]{}; // 0xE8

        // Functions.
        static void SetContextOnActor(AActor* InActor, FInputContextWithType Context, bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.ContextFilterComponent:SetContextOnActor", 21)
            UE_SET_STATIC_SELF("/Script/ControlMapper.Default__ContextFilterComponent")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Context.ContextName, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<EInputContextLogicType::Type>, Context.ContextLogicType, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Context.bInitialValue, 0x8, 0x9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Context.bDebugValueChange, 0x8, 0xA)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetContext(FInputContextWithType Context, bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.ContextFilterComponent:SetContext", 13)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Context.ContextName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<EInputContextLogicType::Type>, Context.ContextLogicType, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Context.bInitialValue, 0x0, 0x9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Context.bDebugValueChange, 0x0, 0xA)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void RemoveFilter(FInputFilter& InFilter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.ContextFilterComponent:RemoveFilter", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InFilter, FInputFilter, 0x0)
        }
        static bool GetContextOnActor(AActor* InActor, FInputContextWithType Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.ContextFilterComponent:GetContextOnActor", 21)
            UE_SET_STATIC_SELF("/Script/ControlMapper.Default__ContextFilterComponent")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Context.ContextName, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<EInputContextLogicType::Type>, Context.ContextLogicType, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Context.bInitialValue, 0x8, 0x9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Context.bDebugValueChange, 0x8, 0xA)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool GetContext(FInputContextWithType Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.ContextFilterComponent:GetContext", 13)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Context.ContextName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<EInputContextLogicType::Type>, Context.ContextLogicType, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Context.bInitialValue, 0x0, 0x9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Context.bDebugValueChange, 0x0, 0xA)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static bool EvaluateFilterOnActor(AActor* InActor, FInputFilter InputFilter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.ContextFilterComponent:EvaluateFilterOnActor", 17)
            UE_SET_STATIC_SELF("/Script/ControlMapper.Default__ContextFilterComponent")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InputFilter.FilterName, 0x8, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool EvaluateFilter(FInputFilter& InFilter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.ContextFilterComponent:EvaluateFilter", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InFilter, FInputFilter, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void ClearContextOnActor(AActor* InActor, FInputContextWithType Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.ContextFilterComponent:ClearContextOnActor", 20)
            UE_SET_STATIC_SELF("/Script/ControlMapper.Default__ContextFilterComponent")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Context.ContextName, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<EInputContextLogicType::Type>, Context.ContextLogicType, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Context.bInitialValue, 0x8, 0x9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Context.bDebugValueChange, 0x8, 0xA)
            UE_CALL_STATIC_FUNCTION()
        }
        void ClearContext(FInputContextWithType Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.ContextFilterComponent:ClearContext", 12)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Context.ContextName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<EInputContextLogicType::Type>, Context.ContextLogicType, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Context.bInitialValue, 0x0, 0x9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Context.bDebugValueChange, 0x0, 0xA)
            UE_CALL_FUNCTION()
        }
        void AddFilter(FInputFilter& InFilter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.ContextFilterComponent:AddFilter", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InFilter, FInputFilter, 0x0)
        }
    };


}
