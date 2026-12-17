#ifndef UE4SS_SDK_GameLogicRuntime_HPP
#define UE4SS_SDK_GameLogicRuntime_HPP

#include "GameLogicRuntime_enums.hpp"

struct FBitfield256
{
}; // Size: 0x20

struct FGameLogicBlueprintActionDelegateBinding
{
    FName ElementName;                                                                // 0x0000 (size: 0x8)
    FName FunctionNameToBind;                                                         // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FGameLogicRealmSettings
{
    EGameLogicRealmPrivacy RealmPrivacy;                                              // 0x0000 (size: 0x1)
    bool bLocked;                                                                     // 0x0001 (size: 0x1)
    int32 ElementPanelBitFlags;                                                       // 0x0004 (size: 0x4)
    int32 ElementPanelMinimized;                                                      // 0x0008 (size: 0x4)
    TMap<EGameLogicEditorPanel, EGameLogicElementSize> ElementSize;                   // 0x0010 (size: 0x50)

}; // Size: 0x60

struct FGameLogicVarAndBitBitfield : public FName_GameLogicElement
{
    FString BitfieldType;                                                             // 0x0008 (size: 0x10)
    FString BitValue;                                                                 // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FGameLogicVarAndValueBitfield : public FName_GameLogicElement
{
    FString BitfieldType;                                                             // 0x0008 (size: 0x10)
    FString BitfieldValue;                                                            // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FGameLogicVarAndValueEnum : public FName_GameLogicElement
{
    FString EnumType;                                                                 // 0x0008 (size: 0x10)
    FString EnumValue;                                                                // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FGlobal_GameLogicElement
{
    FName ElementName;                                                                // 0x0008 (size: 0x8)
    FName RealmName;                                                                  // 0x0010 (size: 0x8)
    bool bGenerateEvent;                                                              // 0x0018 (size: 0x1)
    bool bDebugValueChange;                                                           // 0x0019 (size: 0x1)

}; // Size: 0x20

struct FGlobal_GameLogicExpression : public FGlobal_GameLogicSentence
{
}; // Size: 0x30

struct FGlobal_GameLogicPropositional : public FGlobal_GameLogicSentence
{
}; // Size: 0x30

struct FGlobal_GameLogicPropositional_Bitfield : public FGlobal_GameLogicPropositional
{
    FString BitfieldType;                                                             // 0x0030 (size: 0x10)
    TArray<FString> Values;                                                           // 0x0040 (size: 0x10)

}; // Size: 0x50

struct FGlobal_GameLogicPropositional_Enum : public FGlobal_GameLogicPropositional
{
    FString EnumType;                                                                 // 0x0030 (size: 0x10)
    TArray<FString> Values;                                                           // 0x0040 (size: 0x10)

}; // Size: 0x50

struct FGlobal_GameLogicPropositional_Float : public FGlobal_GameLogicPropositional
{
    TArray<float> Values;                                                             // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FGlobal_GameLogicPropositional_Int32 : public FGlobal_GameLogicPropositional
{
    TArray<int32> Values;                                                             // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FGlobal_GameLogicPropositional_String : public FGlobal_GameLogicPropositional
{
    TArray<FString> Values;                                                           // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FGlobal_GameLogicSentence : public FGlobal_GameLogicElement
{
    TArray<FName> LogicElements;                                                      // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FGlobal_GameLogicVar_Bitfield : public FGlobal_GameLogicElement
{
    FString BitfieldType;                                                             // 0x0020 (size: 0x10)
    FString BitfieldValue;                                                            // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FGlobal_GameLogicVar_Bool : public FGlobal_GameLogicElement
{
    bool bInitialValue;                                                               // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FGlobal_GameLogicVar_Enum : public FGlobal_GameLogicElement
{
    FString EnumType;                                                                 // 0x0020 (size: 0x10)
    FString EnumValue;                                                                // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FGlobal_GameLogicVar_Float : public FGlobal_GameLogicElement
{
    float InitialValue;                                                               // 0x0020 (size: 0x4)

}; // Size: 0x28

struct FGlobal_GameLogicVar_Int32 : public FGlobal_GameLogicElement
{
    int32 InitialValue;                                                               // 0x0020 (size: 0x4)

}; // Size: 0x28

struct FGlobal_GameLogicVar_String : public FGlobal_GameLogicElement
{
    FString InitialValue;                                                             // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FGlobal_GameLogicVar_Timer : public FGlobal_GameLogicElement
{
    float InitialValue;                                                               // 0x0020 (size: 0x4)
    bool bInitiallyPaused;                                                            // 0x0024 (size: 0x1)

}; // Size: 0x28

struct FName_GameLogicBoolResult : public FName_GameLogicElement
{
}; // Size: 0x8

struct FName_GameLogicElement
{
    FName ElementName;                                                                // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FName_GameLogicExpression : public FName_GameLogicElement
{
}; // Size: 0x8

struct FName_GameLogicPropBitfield : public FName_GameLogicElement
{
}; // Size: 0x8

struct FName_GameLogicPropEnum : public FName_GameLogicElement
{
}; // Size: 0x8

struct FName_GameLogicPropFloat : public FName_GameLogicElement
{
}; // Size: 0x8

struct FName_GameLogicPropInt32 : public FName_GameLogicElement
{
}; // Size: 0x8

struct FName_GameLogicPropString : public FName_GameLogicElement
{
}; // Size: 0x8

struct FName_GameLogicRealm : public FName_GameLogicElement
{
}; // Size: 0x8

struct FName_GameLogicVarBitfield : public FName_GameLogicElement
{
}; // Size: 0x8

struct FName_GameLogicVarBool : public FName_GameLogicElement
{
}; // Size: 0x8

struct FName_GameLogicVarEnum : public FName_GameLogicElement
{
}; // Size: 0x8

struct FName_GameLogicVarFloat : public FName_GameLogicElement
{
}; // Size: 0x8

struct FName_GameLogicVarInt32 : public FName_GameLogicElement
{
}; // Size: 0x8

struct FName_GameLogicVarString : public FName_GameLogicElement
{
}; // Size: 0x8

struct FName_GameLogicVarTimer : public FName_GameLogicElement
{
}; // Size: 0x8

class UGameLogicBPFunctionLibrary : public UBlueprintFunctionLibrary
{

    void SpawnAndAttachToGameLogicObject(class UObject* InBlueprint);
    void DetachFromGameLogicEvents(class UObject* InputReceiver, class UGameLogicObject* GameLogicObject);
    void AttachToGameLogicEvents(class UObject* InputReceiver, class UGameLogicObject* GameLogicObject);
}; // Size: 0x28

class UGameLogicBase : public UObject
{
}; // Size: 0x28

class UGameLogicBoolBase : public UGameLogicBase
{

    void GetCachedValue();
}; // Size: 0x40

class UGameLogicBoolResultDelegateBinding : public UDynamicBlueprintBinding
{
    TArray<FGameLogicBlueprintActionDelegateBinding> ActionDelegateBindings;          // 0x0028 (size: 0x10)

}; // Size: 0x38

class UGameLogicComponent : public UActorComponent
{
    class UGameLogicObject* GameLogicObject;                                          // 0x00D0 (size: 0x8)

    void SetInt32Variable_OnActor(const class AActor* InActor, FName_GameLogicVarInt32 Int32VarName, int32 Value);
    void SetInt32Variable(FName_GameLogicVarInt32 Int32VarName, int32 Value);
    void SetFloatVariable_OnActor(const class AActor* InActor, FName_GameLogicVarFloat FloatVarName, float Value);
    void SetFloatVariable(FName_GameLogicVarFloat FloatVarName, float Value);
    void SetBoolVariable_OnActor(const class AActor* InActor, FName_GameLogicVarBool BoolVarName, bool bValue);
    void SetBoolVariable(FName_GameLogicVarBool BoolVarName, bool bValue);
    void IncrementInt32Variable_OnActor(const class AActor* InActor, FName_GameLogicVarInt32 Int32VarName, int32 Delta);
    void IncrementInt32Variable(FName_GameLogicVarInt32 Int32VarName, int32 Delta);
    void GetReferenceToInt32Variable_OnActor(const class AActor* InActor, FName_GameLogicVarInt32 Int32VarName);
    void GetReferenceToInt32Variable(FName_GameLogicVarInt32 Int32VarName);
    void GetReferenceToFloatVariable_OnActor(const class AActor* InActor, FName_GameLogicVarFloat FloatVarName);
    void GetReferenceToFloatVariable(FName_GameLogicVarFloat FloatVarName);
    void GetReferenceToExpression_OnActor(const class AActor* InActor, FName_GameLogicExpression ExpressionName);
    void GetReferenceToExpression(FName_GameLogicExpression ExpressionName);
    void GetReferenceToBoolVariable_OnActor(const class AActor* InActor, FName_GameLogicVarBool BoolVarName);
    void GetReferenceToBoolVariable(FName_GameLogicVarBool BoolVarName);
    void GetInt32Variable_OnActor(const class AActor* InActor, FName_GameLogicVarInt32 Int32VarName);
    void GetInt32Variable(FName_GameLogicVarInt32 Int32VarName);
    void GetGameLogicObject();
    void GetFloatVariable_OnActor(const class AActor* InActor, FName_GameLogicVarFloat FloatVarName);
    void GetFloatVariable(FName_GameLogicVarFloat FloatVarName);
    void GetExpression_OnActor(const class AActor* InActor, FName_GameLogicExpression ExpressionName);
    void GetExpression(FName_GameLogicExpression ExpressionName);
    void GetBoolVariable_OnActor(const class AActor* InActor, FName_GameLogicVarBool BoolVarName);
    void GetBoolVariable(FName_GameLogicVarBool BoolVarName);
}; // Size: 0xD8

class UGameLogicExpression : public UGameLogicSentence
{

    void _MemberValueChanged(bool NewResult);
}; // Size: 0x48

class UGameLogicFloatResultDelegateBinding : public UDynamicBlueprintBinding
{
    TArray<FGameLogicBlueprintActionDelegateBinding> ActionDelegateBindings;          // 0x0028 (size: 0x10)

}; // Size: 0x38

class UGameLogicGameSettings : public UDeveloperSettings
{
    TArray<FName> Realms;                                                             // 0x0038 (size: 0x10)
    TMap<FName, FGameLogicRealmSettings> RealmSettings;                               // 0x0048 (size: 0x50)
    TArray<FGlobal_GameLogicVar_Bool> BoolVars;                                       // 0x0098 (size: 0x10)
    TArray<FGlobal_GameLogicVar_Int32> Int32Vars;                                     // 0x00A8 (size: 0x10)
    TArray<FGlobal_GameLogicVar_Float> FloatVars;                                     // 0x00B8 (size: 0x10)
    TArray<FGlobal_GameLogicVar_Timer> TimerVars;                                     // 0x00C8 (size: 0x10)
    TArray<FGlobal_GameLogicVar_Enum> EnumVars;                                       // 0x00D8 (size: 0x10)
    TArray<FGlobal_GameLogicVar_Bitfield> BitfieldVars;                               // 0x00E8 (size: 0x10)
    TArray<FGlobal_GameLogicVar_String> StringVars;                                   // 0x00F8 (size: 0x10)
    TArray<FGlobal_GameLogicPropositional_Int32> PropInt32s;                          // 0x0108 (size: 0x10)
    TArray<FGlobal_GameLogicPropositional_Float> PropFloats;                          // 0x0118 (size: 0x10)
    TArray<FGlobal_GameLogicPropositional_Enum> PropEnums;                            // 0x0128 (size: 0x10)
    TArray<FGlobal_GameLogicPropositional_Bitfield> PropBitfields;                    // 0x0138 (size: 0x10)
    TArray<FGlobal_GameLogicPropositional_String> PropStrings;                        // 0x0148 (size: 0x10)
    TArray<FGlobal_GameLogicExpression> Expressions;                                  // 0x0158 (size: 0x10)

    void SetElementSizeByPanelAndRealm(EGameLogicElementSize InSize, EGameLogicEditorPanel ElementType, FName RealmName);
    void RemoveElementByIndex(EGameLogicEditorPanel ElementType, int32 Index);
    void MoveElementByIndex(EGameLogicEditorPanel ElementType, int32 Index, int32 IndexDelta, bool bUseRealm, const FName RealmName);
    void IsValidElementName(const FName& InName);
    void IsUniqueElementName(const FName& InName);
    void GetIndexFromElement(EGameLogicEditorPanel ElementType, const FGlobal_GameLogicElement& InElement, bool bUseRealm, const FName RealmName);
    void GetElementSizeByPanelAndRealm(EGameLogicEditorPanel ElementType, FName RealmName);
    void GetElementNames(TArray<FName>& ElementNames);
    void GetCountFromElement(EGameLogicEditorPanel ElementType, bool bUseRealm, const FName RealmName);
    void ElementPanelHasReferences(EGameLogicEditorPanel ElementType, FName RealmName);
    void ElementHasReferences(FName ElementName);
    void DestroyRealm(FName RealmName);
    void DestroyElementsByRealm(EGameLogicEditorPanel ElementType, FName RealmName);
    void CreateRealm(FName RealmName);
    void ComputeUniqueElementName(const FName& BaseName);
    void AddElementToRealm(EGameLogicEditorPanel ElementType, FName RealmName, int32 Index, bool bCopyIndex, int32 IndexToCopy);
}; // Size: 0x168

class UGameLogicInt32ResultDelegateBinding : public UDynamicBlueprintBinding
{
    TArray<FGameLogicBlueprintActionDelegateBinding> ActionDelegateBindings;          // 0x0028 (size: 0x10)

}; // Size: 0x38

class UGameLogicMaster : public UObject
{
    class UGameLogicGameSettings* GameLogicGameSettings;                              // 0x0028 (size: 0x8)

}; // Size: 0x30

class UGameLogicObject : public UObject
{
    TMap<FName, UGameLogicVar_Bool*> InstancedBoolVars;                               // 0x0028 (size: 0x50)
    TMap<FName, UGameLogicVar_Int32*> InstancedInt32Vars;                             // 0x0078 (size: 0x50)
    TMap<FName, UGameLogicVar_Float*> InstancedFloatVars;                             // 0x00C8 (size: 0x50)
    TMap<FName, UGameLogicVar_Timer*> InstancedTimerVars;                             // 0x0118 (size: 0x50)
    TMap<FName, UGameLogicVar_Enum*> InstancedEnumVars;                               // 0x0168 (size: 0x50)
    TMap<FName, UGameLogicVar_Bitfield*> InstancedBitfieldVars;                       // 0x01B8 (size: 0x50)
    TMap<FName, UGameLogicVar_String*> InstancedStringVars;                           // 0x0208 (size: 0x50)
    TMap<FName, UGameLogicPropositional_Int32*> InstancedPropInt32s;                  // 0x0258 (size: 0x50)
    TMap<FName, UGameLogicPropositional_Float*> InstancedPropFloats;                  // 0x02A8 (size: 0x50)
    TMap<FName, UGameLogicPropositional_Enum*> InstancedPropEnums;                    // 0x02F8 (size: 0x50)
    TMap<FName, UGameLogicPropositional_Bitfield*> InstancedPropBitfields;            // 0x0348 (size: 0x50)
    TMap<FName, UGameLogicPropositional_String*> InstancedPropStrings;                // 0x0398 (size: 0x50)
    TMap<FName, UGameLogicExpression*> InstancedExpressions;                          // 0x03E8 (size: 0x50)

    void XOrBitfieldVariable(FGameLogicVarAndValueBitfield VarAndValue);
    void SpawnGameLogicObject(class UObject* Outer, class UWorld* World);
    void SetTimerVariablePauseAndValue(FName_GameLogicVarTimer TimerVarName, bool bFlag, float Value);
    void SetTimerVariablePause(FName_GameLogicVarTimer TimerVarName, bool bFlag);
    void SetTimerVariable(FName_GameLogicVarTimer TimerVarName, float Value);
    void SetStringVariable(FName_GameLogicVarString StringVarName, FString Value);
    void SetInt32Variable(FName_GameLogicVarInt32 Int32VarName, int32 Value);
    void SetFloatVariable(FName_GameLogicVarFloat FloatVarName, float Value);
    void SetEnumVariableWithU8(FName_GameLogicVarEnum EnumVarName, uint8 Value);
    void SetEnumVariable(FGameLogicVarAndValueEnum VarAndValue);
    void SetBoolVariable(FName_GameLogicVarBool BoolVarName, bool bValue);
    void SetBitfieldVariable(FGameLogicVarAndValueBitfield VarAndValue);
    void OrBitfieldVariable(FGameLogicVarAndValueBitfield VarAndValue);
    void IncrementInt32Variable(FName_GameLogicVarInt32 Int32VarName, int32 Delta);
    void GetTimerVariable(FName_GameLogicVarTimer TimerVarName);
    void GetStringVariable(FName_GameLogicVarString StringVarName);
    void GetStringPropositional(FName_GameLogicPropString PropName);
    void GetReferenceToTimerVariable(FName_GameLogicVarTimer TimerVarName);
    void GetReferenceToStringVariable(FName_GameLogicVarString StringVarName);
    void GetReferenceToPropString(FName_GameLogicPropString PropName);
    void GetReferenceToPropInt32(FName_GameLogicPropInt32 PropName);
    void GetReferenceToPropFloat(FName_GameLogicPropFloat PropName);
    void GetReferenceToPropEnum(FName_GameLogicPropEnum PropName);
    void GetReferenceToPropBitfield(FName_GameLogicPropBitfield PropName);
    void GetReferenceToInt32Variable(FName_GameLogicVarInt32 Int32VarName);
    void GetReferenceToFloatVariable(FName_GameLogicVarFloat FloatVarName);
    void GetReferenceToExpression(FName_GameLogicExpression ExpressionName);
    void GetReferenceToEnumVariable(FName_GameLogicVarEnum EnumVarName);
    void GetReferenceToBoolVariable(FName_GameLogicVarBool BoolVarName);
    void GetReferenceToBitfieldVariable(FName_GameLogicVarBitfield BitfieldVarName);
    void GetInt32Variable(FName_GameLogicVarInt32 Int32VarName);
    void GetInt32Propositional(FName_GameLogicPropInt32 PropName);
    void GetFloatVariable(FName_GameLogicVarFloat FloatVarName);
    void GetFloatPropositional(FName_GameLogicPropFloat PropName);
    void GetExpression(FName_GameLogicExpression ExpressionName);
    void GetEnumVariable(FName_GameLogicVarEnum EnumVarName);
    void GetEnumPropositional(FName_GameLogicPropEnum PropName);
    void GetBoolVariable(FName_GameLogicVarBool BoolVarName);
    void GetBitfieldVariable(FName_GameLogicVarBitfield BitfieldVarName);
    void GetBitfieldPropositional(FName_GameLogicPropBitfield PropName);
    void DestroyGameLogicObject(class UGameLogicObject* InGameLogicObject);
    void BitfieldVariable_SetBit(FGameLogicVarAndBitBitfield BitfieldVarName);
    void BitfieldVariable_SetAllBits(FName_GameLogicVarBitfield VarName);
    void BitfieldVariable_FlipBit(FGameLogicVarAndBitBitfield BitfieldVarName);
    void BitfieldVariable_ClearBit(FGameLogicVarAndBitBitfield BitfieldVarName);
    void AndBitfieldVariable(FGameLogicVarAndValueBitfield VarAndValue);
}; // Size: 0x460

class UGameLogicPropositional : public UGameLogicSentence
{
}; // Size: 0x48

class UGameLogicPropositional_Bitfield : public UGameLogicPropositional
{

    void _MemberValueChanged(FBitfield256 NewResult);
}; // Size: 0x48

class UGameLogicPropositional_Enum : public UGameLogicPropositional
{

    void _MemberValueChanged(uint8 NewResult);
}; // Size: 0x48

class UGameLogicPropositional_Float : public UGameLogicPropositional
{

    void _MemberValueChanged(float NewResult);
}; // Size: 0x48

class UGameLogicPropositional_Int32 : public UGameLogicPropositional
{

    void _MemberValueChanged(int32 NewResult);
}; // Size: 0x48

class UGameLogicPropositional_String : public UGameLogicPropositional
{

    void _MemberValueChanged(FString NewResult);
}; // Size: 0x48

class UGameLogicSentence : public UGameLogicBoolBase
{
}; // Size: 0x48

class UGameLogicVar_Bitfield : public UGameLogicBase
{

    void SetCachedValue(FBitfield256 Value);
    void GetCachedValue();
}; // Size: 0x58

class UGameLogicVar_Bool : public UGameLogicBoolBase
{

    void SetCachedValue(bool bValue);
}; // Size: 0x40

class UGameLogicVar_Enum : public UGameLogicBase
{

    void SetCachedValue(uint8 Value);
    void GetCachedValue();
}; // Size: 0x40

class UGameLogicVar_Float : public UGameLogicBase
{

    void Subtract(float Delta);
    void SetCachedValue(float Value);
    void Multiply(float Factor);
    void GetCachedValue();
    void Divide(float Factor);
    void Add(float Delta);
}; // Size: 0x40

class UGameLogicVar_Int32 : public UGameLogicBase
{

    void Subtract(int32 Delta);
    void SetCachedValue(int32 Value);
    void Multiply(int32 Factor);
    void GetCachedValue();
    void Divide(int32 Denominator);
    void Add(int32 Delta);
}; // Size: 0x40

class UGameLogicVar_String : public UGameLogicBase
{

    void SetCachedValue(FString Value);
    void GetCachedValue();
}; // Size: 0x48

class UGameLogicVar_Timer : public UGameLogicBoolBase
{

    void TimerExpired();
    void SetTimerValue(float Value);
    void SetTimerPause(bool bInPaused);
    void SetCachedValue(bool bValue);
    void IsTimerPaused();
    void GetTimerValue();
}; // Size: 0x60

#endif
