#ifndef UE4SS_SDK_FL_NurturingFunctionLibary_HPP
#define UE4SS_SDK_FL_NurturingFunctionLibary_HPP

class UFL_NurturingFunctionLibary_C : public UBlueprintFunctionLibrary
{

    void GetAllAvailableTraitsForLoom(FGearItem GearItem, FName GearRarity, class UObject* __WorldContext, int32& TotalAvailableTraits);
    void MoveCursorToCenterOfWidget(class UWidget* Widget, class UObject* __WorldContext);
    void GetTotalAvailableTriats(FGearItem GearItem, class UObject* __WorldContext, int32& TotalAvailableTraits);
    void ToggleHideHUDForNurturingScreen(bool Hide, class UObject* Provider, class UObject* __WorldContext);
    void Get Creature Pregnancy Durations(class UCreatureState* CreatureState, class UObject* __WorldContext, FTimespan& TotalDuration, FTimespan& DurationRemaining);
    void GetIsUsingPlayerCamera(class UObject* __WorldContext, bool& UsingPlayerCamera);
    void Get Can View Creature Details(class UCreatureState* CreatureState, class UObject* __WorldContext, bool& CanMoveCreature, FString& ErrorMsgKey);
    void Get Can Summon Creature(class UCreatureState* CreatureState, class UObject* __WorldContext, bool& CanMoveCreature, FString& ErrorMsgKey);
    void GetTimeRemainingText(FTimespan TimeRemaining, class UObject* __WorldContext, FText& TimeRemainingText);
    void GetCreatureDisplayNameFromUIDName(FName CreatureUID, class UObject* __WorldContext, FString& OutName, bool& OutIsLocalizationKey);
    void GetCanMoveCreatureOutOfNurtureSpace(class UCreatureState* CreatureState, class UObject* __WorldContext, bool& CanMoveCreature, FString& ErrorMsgKey);
    void GetUnlockTextFromUnlockSource(FTransfigurationUnlockSource Unlock Source, class UObject* __WorldContext, FText& Unlock Text);
    void GetUnbornCreatureIconTextureName(class UCreatureDefinition* CreatureDefinition, class UObject* __WorldContext, FString& IconTextureName);
    void SetTextToCreatureName(class UCreatureState* CreatureState, class UPhoenixTextBlock* PhoenixTextBlock, class UObject* __WorldContext);
    void GetCreatureIconTextureName(class UCreatureState* CreatureState, class UObject* __WorldContext, FString& IconTextureName);
    void GetCreatureInventoryInfoString(FName InVariation, class UObject* __WorldContext, FString& OutInfoString);
    void GetCreatureInventoryButtonLegend(class UObject* __WorldContext, FText& ButtonLegend);
    void GetCreatureSpecies(FName InCreatureUID, class UObject* __WorldContext, FString& CreatureSpecies);
}; // Size: 0x28

#endif
