#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Bitfield256.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/GameLogicVarAndBitBitfield.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/GameLogicVarAndValueBitfield.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/GameLogicVarAndValueEnum.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicExpression.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicPropBitfield.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicPropEnum.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicPropFloat.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicPropInt32.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicPropString.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicVarBitfield.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicVarBool.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicVarEnum.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicVarFloat.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicVarInt32.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicVarString.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicVarTimer.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UGameLogicExpression;
    class UGameLogicObject;
    class UGameLogicPropositional_Bitfield;
    class UGameLogicPropositional_Enum;
    class UGameLogicPropositional_Float;
    class UGameLogicPropositional_Int32;
    class UGameLogicPropositional_String;
    class UGameLogicVar_Bitfield;
    class UGameLogicVar_Bool;
    class UGameLogicVar_Enum;
    class UGameLogicVar_Float;
    class UGameLogicVar_Int32;
    class UGameLogicVar_String;
    class UGameLogicVar_Timer;
    class UObject;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x460 (unaligned: 0x460, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameLogicObject : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TMap<FName, UGameLogicVar_Bool*> InstancedBoolVars{}; // 0x28
        TMap<FName, UGameLogicVar_Int32*> InstancedInt32Vars{}; // 0x78
        TMap<FName, UGameLogicVar_Float*> InstancedFloatVars{}; // 0xC8
        TMap<FName, UGameLogicVar_Timer*> InstancedTimerVars{}; // 0x118
        TMap<FName, UGameLogicVar_Enum*> InstancedEnumVars{}; // 0x168
        TMap<FName, UGameLogicVar_Bitfield*> InstancedBitfieldVars{}; // 0x1B8
        TMap<FName, UGameLogicVar_String*> InstancedStringVars{}; // 0x208
        TMap<FName, UGameLogicPropositional_Int32*> InstancedPropInt32s{}; // 0x258
        TMap<FName, UGameLogicPropositional_Float*> InstancedPropFloats{}; // 0x2A8
        TMap<FName, UGameLogicPropositional_Enum*> InstancedPropEnums{}; // 0x2F8
        TMap<FName, UGameLogicPropositional_Bitfield*> InstancedPropBitfields{}; // 0x348
        TMap<FName, UGameLogicPropositional_String*> InstancedPropStrings{}; // 0x398
        TMap<FName, UGameLogicExpression*> InstancedExpressions{}; // 0x3E8
        uint8 padding_1[0x28]{}; // 0x438

        // Functions.
        void XOrBitfieldVariable(FGameLogicVarAndValueBitfield VarAndValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:XOrBitfieldVariable", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, VarAndValue.BitfieldType, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, VarAndValue.BitfieldValue, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        static UGameLogicObject* SpawnGameLogicObject(UObject* Outer, UWorld* World)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:SpawnGameLogicObject", 24)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicObject")
            UE_COPY_PROPERTY_CUSTOM(Outer, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(World, UWorld*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicObject*, 0x10)
        }
        void SetTimerVariablePauseAndValue(FName_GameLogicVarTimer TimerVarName, bool bFlag, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:SetTimerVariablePauseAndValue", 16)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetTimerVariablePause(FName_GameLogicVarTimer TimerVarName, bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:SetTimerVariablePause", 9)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetTimerVariable(FName_GameLogicVarTimer TimerVarName, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:SetTimerVariable", 12)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetStringVariable(FName_GameLogicVarString StringVarName, FString& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:SetStringVariable", 24)
            UE_COPY_PROPERTY_CUSTOM(Value, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetInt32Variable(FName_GameLogicVarInt32 Int32VarName, int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:SetInt32Variable", 12)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetFloatVariable(FName_GameLogicVarFloat FloatVarName, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:SetFloatVariable", 12)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetEnumVariableWithU8(FName_GameLogicVarEnum EnumVarName, uint8 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:SetEnumVariableWithU8", 9)
            UE_COPY_PROPERTY_CUSTOM(Value, uint8, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetEnumVariable(FGameLogicVarAndValueEnum VarAndValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:SetEnumVariable", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, VarAndValue.EnumType, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, VarAndValue.EnumValue, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        void SetBoolVariable(FName_GameLogicVarBool BoolVarName, bool bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:SetBoolVariable", 9)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetBitfieldVariable(FGameLogicVarAndValueBitfield VarAndValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:SetBitfieldVariable", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, VarAndValue.BitfieldType, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, VarAndValue.BitfieldValue, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        void OrBitfieldVariable(FGameLogicVarAndValueBitfield VarAndValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:OrBitfieldVariable", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, VarAndValue.BitfieldType, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, VarAndValue.BitfieldValue, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        void IncrementInt32Variable(FName_GameLogicVarInt32 Int32VarName, int32 Delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:IncrementInt32Variable", 12)
            UE_COPY_PROPERTY_CUSTOM(Delta, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        float GetTimerVariable(FName_GameLogicVarTimer TimerVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetTimerVariable", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        FString GetStringVariable(FName_GameLogicVarString StringVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetStringVariable", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        bool GetStringPropositional(FName_GameLogicPropString PropName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetStringPropositional", 9)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        UGameLogicVar_Timer* GetReferenceToTimerVariable(FName_GameLogicVarTimer TimerVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetReferenceToTimerVariable", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicVar_Timer*, 0x8)
        }
        UGameLogicVar_String* GetReferenceToStringVariable(FName_GameLogicVarString StringVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetReferenceToStringVariable", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicVar_String*, 0x8)
        }
        UGameLogicPropositional_String* GetReferenceToPropString(FName_GameLogicPropString PropName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetReferenceToPropString", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicPropositional_String*, 0x8)
        }
        UGameLogicPropositional_Int32* GetReferenceToPropInt32(FName_GameLogicPropInt32 PropName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetReferenceToPropInt32", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicPropositional_Int32*, 0x8)
        }
        UGameLogicPropositional_Float* GetReferenceToPropFloat(FName_GameLogicPropFloat PropName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetReferenceToPropFloat", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicPropositional_Float*, 0x8)
        }
        UGameLogicPropositional_Enum* GetReferenceToPropEnum(FName_GameLogicPropEnum PropName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetReferenceToPropEnum", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicPropositional_Enum*, 0x8)
        }
        UGameLogicPropositional_Bitfield* GetReferenceToPropBitfield(FName_GameLogicPropBitfield PropName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetReferenceToPropBitfield", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicPropositional_Bitfield*, 0x8)
        }
        UGameLogicVar_Int32* GetReferenceToInt32Variable(FName_GameLogicVarInt32 Int32VarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetReferenceToInt32Variable", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicVar_Int32*, 0x8)
        }
        UGameLogicVar_Float* GetReferenceToFloatVariable(FName_GameLogicVarFloat FloatVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetReferenceToFloatVariable", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicVar_Float*, 0x8)
        }
        UGameLogicExpression* GetReferenceToExpression(FName_GameLogicExpression ExpressionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetReferenceToExpression", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicExpression*, 0x8)
        }
        UGameLogicVar_Enum* GetReferenceToEnumVariable(FName_GameLogicVarEnum EnumVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetReferenceToEnumVariable", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicVar_Enum*, 0x8)
        }
        UGameLogicVar_Bool* GetReferenceToBoolVariable(FName_GameLogicVarBool BoolVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetReferenceToBoolVariable", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicVar_Bool*, 0x8)
        }
        UGameLogicVar_Bitfield* GetReferenceToBitfieldVariable(FName_GameLogicVarBitfield BitfieldVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetReferenceToBitfieldVariable", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicVar_Bitfield*, 0x8)
        }
        int32 GetInt32Variable(FName_GameLogicVarInt32 Int32VarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetInt32Variable", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        bool GetInt32Propositional(FName_GameLogicPropInt32 PropName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetInt32Propositional", 9)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        float GetFloatVariable(FName_GameLogicVarFloat FloatVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetFloatVariable", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        bool GetFloatPropositional(FName_GameLogicPropFloat PropName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetFloatPropositional", 9)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool GetExpression(FName_GameLogicExpression ExpressionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetExpression", 9)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        uint8 GetEnumVariable(FName_GameLogicVarEnum EnumVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetEnumVariable", 9)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x8)
        }
        bool GetEnumPropositional(FName_GameLogicPropEnum PropName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetEnumPropositional", 9)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool GetBoolVariable(FName_GameLogicVarBool BoolVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetBoolVariable", 9)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        FBitfield256 GetBitfieldVariable(FName_GameLogicVarBitfield BitfieldVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetBitfieldVariable", 40)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBitfield256, 0x8)
        }
        bool GetBitfieldPropositional(FName_GameLogicPropBitfield PropName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:GetBitfieldPropositional", 9)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static UGameLogicObject* DestroyGameLogicObject(UGameLogicObject* InGameLogicObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:DestroyGameLogicObject", 16)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicObject")
            UE_COPY_PROPERTY_CUSTOM(InGameLogicObject, UGameLogicObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameLogicObject*, 0x8)
        }
        void BitfieldVariable_SetBit(FGameLogicVarAndBitBitfield BitfieldVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:BitfieldVariable_SetBit", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, BitfieldVarName.BitfieldType, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, BitfieldVarName.BitValue, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        void BitfieldVariable_SetAllBits(FName_GameLogicVarBitfield VarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:BitfieldVariable_SetAllBits", 8)
            UE_CALL_FUNCTION()
        }
        void BitfieldVariable_FlipBit(FGameLogicVarAndBitBitfield BitfieldVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:BitfieldVariable_FlipBit", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, BitfieldVarName.BitfieldType, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, BitfieldVarName.BitValue, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        void BitfieldVariable_ClearBit(FGameLogicVarAndBitBitfield BitfieldVarName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:BitfieldVariable_ClearBit", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, BitfieldVarName.BitfieldType, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, BitfieldVarName.BitValue, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        void AndBitfieldVariable(FGameLogicVarAndValueBitfield VarAndValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicObject:AndBitfieldVariable", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, VarAndValue.BitfieldType, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, VarAndValue.BitfieldValue, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
    };


}
