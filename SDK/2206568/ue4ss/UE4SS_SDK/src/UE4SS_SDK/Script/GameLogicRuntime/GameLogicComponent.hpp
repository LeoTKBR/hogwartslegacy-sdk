#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicExpression.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicVarBool.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicVarFloat.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicVarInt32.hpp>

namespace WSDK
{
    class AActor;
    class UGameLogicExpression;
    class UGameLogicObject;
    class UGameLogicVar_Bool;
    class UGameLogicVar_Float;
    class UGameLogicVar_Int32;

    // Super Size: 0xD0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameLogicComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        UGameLogicObject* GameLogicObject{}; // 0xD0

        // Functions.
        static void SetInt32Variable_OnActor(AActor* InActor, FName_GameLogicVarInt32 Int32VarName, int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:SetInt32Variable_OnActor", 20)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicComponent")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetInt32Variable(FName_GameLogicVarInt32 Int32VarName, int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:SetInt32Variable", 12)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        static void SetFloatVariable_OnActor(AActor* InActor, FName_GameLogicVarFloat FloatVarName, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:SetFloatVariable_OnActor", 20)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicComponent")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetFloatVariable(FName_GameLogicVarFloat FloatVarName, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:SetFloatVariable", 12)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_FUNCTION()
        }
        static void SetBoolVariable_OnActor(AActor* InActor, FName_GameLogicVarBool BoolVarName, bool bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:SetBoolVariable_OnActor", 17)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicComponent")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetBoolVariable(FName_GameLogicVarBool BoolVarName, bool bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:SetBoolVariable", 9)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        static void IncrementInt32Variable_OnActor(AActor* InActor, FName_GameLogicVarInt32 Int32VarName, int32 Delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:IncrementInt32Variable_OnActor", 20)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicComponent")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Delta, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        void IncrementInt32Variable(FName_GameLogicVarInt32 Int32VarName, int32 Delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:IncrementInt32Variable", 12)
            UE_COPY_PROPERTY_CUSTOM(Delta, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        static UGameLogicVar_Int32* GetReferenceToInt32Variable_OnActor(AActor* InActor, FName_GameLogicVarInt32 Int32VarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:GetReferenceToInt32Variable_OnActor", 24)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicComponent")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicVar_Int32*, 0x10)
        }
        UGameLogicVar_Int32* GetReferenceToInt32Variable(FName_GameLogicVarInt32 Int32VarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:GetReferenceToInt32Variable", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicVar_Int32*, 0x8)
        }
        static UGameLogicVar_Float* GetReferenceToFloatVariable_OnActor(AActor* InActor, FName_GameLogicVarFloat FloatVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:GetReferenceToFloatVariable_OnActor", 24)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicComponent")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicVar_Float*, 0x10)
        }
        UGameLogicVar_Float* GetReferenceToFloatVariable(FName_GameLogicVarFloat FloatVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:GetReferenceToFloatVariable", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicVar_Float*, 0x8)
        }
        static UGameLogicExpression* GetReferenceToExpression_OnActor(AActor* InActor, FName_GameLogicExpression ExpressionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:GetReferenceToExpression_OnActor", 24)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicComponent")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicExpression*, 0x10)
        }
        UGameLogicExpression* GetReferenceToExpression(FName_GameLogicExpression ExpressionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:GetReferenceToExpression", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicExpression*, 0x8)
        }
        static UGameLogicVar_Bool* GetReferenceToBoolVariable_OnActor(AActor* InActor, FName_GameLogicVarBool BoolVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:GetReferenceToBoolVariable_OnActor", 24)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicComponent")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicVar_Bool*, 0x10)
        }
        UGameLogicVar_Bool* GetReferenceToBoolVariable(FName_GameLogicVarBool BoolVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:GetReferenceToBoolVariable", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicVar_Bool*, 0x8)
        }
        static int32 GetInt32Variable_OnActor(AActor* InActor, FName_GameLogicVarInt32 Int32VarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:GetInt32Variable_OnActor", 20)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicComponent")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        int32 GetInt32Variable(FName_GameLogicVarInt32 Int32VarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:GetInt32Variable", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        UGameLogicObject* GetGameLogicObject()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:GetGameLogicObject", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicObject*, 0x0)
        }
        static float GetFloatVariable_OnActor(AActor* InActor, FName_GameLogicVarFloat FloatVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:GetFloatVariable_OnActor", 20)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicComponent")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        float GetFloatVariable(FName_GameLogicVarFloat FloatVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:GetFloatVariable", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static bool GetExpression_OnActor(AActor* InActor, FName_GameLogicExpression ExpressionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:GetExpression_OnActor", 17)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicComponent")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool GetExpression(FName_GameLogicExpression ExpressionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:GetExpression", 9)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool GetBoolVariable_OnActor(AActor* InActor, FName_GameLogicVarBool BoolVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:GetBoolVariable_OnActor", 17)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicComponent")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool GetBoolVariable(FName_GameLogicVarBool BoolVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicComponent:GetBoolVariable", 9)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
