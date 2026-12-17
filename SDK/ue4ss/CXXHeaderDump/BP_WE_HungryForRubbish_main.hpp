#ifndef UE4SS_SDK_BP_WE_HungryForRubbish_main_HPP
#define UE4SS_SDK_BP_WE_HungryForRubbish_main_HPP

class ABP_WE_HungryForRubbish_main_C : public AWorldEventActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0280 (size: 0x8)
    class USceneComponent* StudentSpawnMarker;                                        // 0x0288 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0290 (size: 0x8)
    class ABP_Station_C* Station ref;                                                 // 0x0298 (size: 0x8)
    class UScheduledEntity* StudentHobo ref;                                          // 0x02A0 (size: 0x8)
    class ABP_WE_HungryForRubbish_Bin_C* bin;                                         // 0x02A8 (size: 0x8)

    void Put Hobo in Station(class UScheduledEntity* Hobo ref, const class AStation* Station ref, FString Station Action, bool Teleport to Station?);
    void Spawn Student Hobo(TEnumAsByte<HouseIds> InHouse, EGenderEnum InGender, class UScheduledEntity*& Output_Get);
    void [WE_HungryForRubbish] Trash Object Drop(bool Throw?);
    void ReceiveBeginPlay();
    void StationUseStart();
    void StationUseFinish();
    void [WE_HungryForRubbish] Trash Object Spawn(class USkeletalMeshComponent* Attach ref);
    void ExecuteUbergraph_BP_WE_HungryForRubbish_main(int32 EntryPoint);
}; // Size: 0x2B0

#endif
