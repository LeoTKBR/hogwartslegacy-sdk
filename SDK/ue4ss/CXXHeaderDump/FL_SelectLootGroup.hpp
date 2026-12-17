#ifndef UE4SS_SDK_FL_SelectLootGroup_HPP
#define UE4SS_SDK_FL_SelectLootGroup_HPP

class UFL_SelectLootGroup_C : public UBlueprintFunctionLibrary
{

    void SelectLootGroup(class ULootDropComponent* Loot, TEnumAsByte<EEnvironment::Type> environment, FString size, class UObject* __WorldContext);
}; // Size: 0x28

#endif
