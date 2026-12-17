#ifndef UE4SS_SDK_BP_BLDG_2HandShop_HPP
#define UE4SS_SDK_BP_BLDG_2HandShop_HPP

class ABP_BLDG_2HandShop_C : public AActor
{
    class UStaticMeshComponent* SM_HM_2Hand_EXT_COL_PL;                               // 0x0248 (size: 0x8)
    class UStaticMeshComponent* SM_HM_2Hand_EXT_COL_Entry_Floor;                      // 0x0250 (size: 0x8)
    class UStaticMeshComponent* SM_HM_2Hand_EXT_COL_APL;                              // 0x0258 (size: 0x8)
    class USeasonSelectorComponent* SeasonSelector;                                   // 0x0260 (size: 0x8)
    class UChildActorComponent* BP_WalkSpeed2Hand2;                                   // 0x0268 (size: 0x8)
    class UChildActorComponent* BP_WalkSpeed2Hand1;                                   // 0x0270 (size: 0x8)
    class UStaticMeshComponent* SM_HM_BLDG_2Hand_EXT_Walls;                           // 0x0278 (size: 0x8)
    class UStaticMeshComponent* SM_HM_BLDG_2Hand_EXT_Roof;                            // 0x0280 (size: 0x8)
    class UStaticMeshComponent* SM_HM_BLDG_2Hand_EXT_Chimneys;                        // 0x0288 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0290 (size: 0x8)

}; // Size: 0x298

#endif
