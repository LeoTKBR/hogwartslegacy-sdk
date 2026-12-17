#ifndef UE4SS_SDK_UI_BP_BlueprintFunctionLibrary_HPP
#define UE4SS_SDK_UI_BP_BlueprintFunctionLibrary_HPP

class UUI_BP_BlueprintFunctionLibrary_C : public UBlueprintFunctionLibrary
{

    void GetSaveWarningString(class UObject* __WorldContext, FString& SaveWarning);
    void ContainsBannedWord(FString inString, TArray<FString>& BannedWords, bool CheckSubstrings, class UObject* __WorldContext, bool& ContainsBanned);
    void GetHouseColors(class UObject* __WorldContext, FLinearColor& HouseColor);
}; // Size: 0x28

#endif
