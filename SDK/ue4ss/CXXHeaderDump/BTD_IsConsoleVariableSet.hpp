#ifndef UE4SS_SDK_BTD_IsConsoleVariableSet_HPP
#define UE4SS_SDK_BTD_IsConsoleVariableSet_HPP

class UBTD_IsConsoleVariableSet_C : public UBTDecorator_BlueprintBase
{
    FString VariableName;                                                             // 0x00A0 (size: 0x10)

    void PerformConditionCheck(class AActor* OwnerActor);
}; // Size: 0xB0

#endif
