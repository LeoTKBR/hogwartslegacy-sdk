#ifndef UE4SS_SDK_FL_Brooms_HPP
#define UE4SS_SDK_FL_Brooms_HPP

class UFL_Brooms_C : public UBlueprintFunctionLibrary
{

    void IsPlayerWalking(class UObject* Biped Player, class UObject* __WorldContext, bool& IsWalking?);
    void GetPlayerBroom(class AActor* Caller, class UObject* __WorldContext, class AFlyingBroom*& Player Broom);
    void PutPlayerOnBroom(class AActor* InActor, TSubclassOf<class AFlyingBroom> InBroomCapsule, TSubclassOf<class AFlyingBroom> InBroomProp, TEnumAsByte<EBroomMountType> MountType, class UObject* __WorldContext);
}; // Size: 0x28

#endif
