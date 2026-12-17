#ifndef UE4SS_SDK_BP_PuffskeinDen_02_HPP
#define UE4SS_SDK_BP_PuffskeinDen_02_HPP

class ABP_PuffskeinDen_02_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UStaticMeshComponent* SM_OL_Rock_SM_Light_A3;                               // 0x0250 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponse10;                             // 0x0258 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponse11;                             // 0x0260 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponse12;                             // 0x0268 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponse13;                             // 0x0270 (size: 0x8)
    class UStaticMeshComponent* SM_OL_Rock_SM_Light_C2;                               // 0x0278 (size: 0x8)
    class UStaticMeshComponent* SM_OL_Rock_SM_Light_I1;                               // 0x0280 (size: 0x8)
    class UStaticMeshComponent* SM_OL_Rock_SM_Light_A2;                               // 0x0288 (size: 0x8)
    class UStaticMeshComponent* SM_OL_Rock_SM_Light_G;                                // 0x0290 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponse9;                              // 0x0298 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponse8;                              // 0x02A0 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponse7;                              // 0x02A8 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponse6;                              // 0x02B0 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponse5;                              // 0x02B8 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponse4;                              // 0x02C0 (size: 0x8)
    class UStaticMeshComponent* SM_OL_Rock_SM_Light_C1;                               // 0x02C8 (size: 0x8)
    class UStaticMeshComponent* SM_OL_Rock_SM_Light_A1;                               // 0x02D0 (size: 0x8)
    class UStaticMeshComponent* SM_OL_Rock_SM_Light_A4;                               // 0x02D8 (size: 0x8)
    class UStaticMeshComponent* SM_OL_Rock_SM_Light_J;                                // 0x02E0 (size: 0x8)
    class UStaticMeshComponent* SM_OL_Rock_SM_Light_I;                                // 0x02E8 (size: 0x8)
    class UStaticMeshComponent* SM_OL_Rock_SM_Light_C;                                // 0x02F0 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponseGround3;                        // 0x02F8 (size: 0x8)
    class UStaticMeshComponent* SM_OL_Rock_SM_Light_B;                                // 0x0300 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponseGround2;                        // 0x0308 (size: 0x8)
    class UStaticMeshComponent* SM_OL_Rock_SM_Light_E;                                // 0x0310 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponseGround;                         // 0x0318 (size: 0x8)
    class UStaticMeshComponent* SM_OL_Rock_SM_Light_A;                                // 0x0320 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponse;                               // 0x0328 (size: 0x8)
    class UChildActorComponent* Marker;                                               // 0x0330 (size: 0x8)
    class USceneComponent* Scene;                                                     // 0x0338 (size: 0x8)
    bool Marker OFF;                                                                  // 0x0340 (size: 0x1)
    class UAkAudioEvent* AkEvent;                                                     // 0x0348 (size: 0x8)

    void GetDenMarkerOFF(bool& Out);
    void GetAdditionalItemsReturned();
    void IsObjectContextValidForTransformation();
    void IsObjectContextValidForVanishment();
    void UserConstructionScript();
    void DeactivateObject();
    void FinalizeInitialAnimationState();
    void ObjectConjured();
    void ObjectStreamedSpawnInConfirmed();
    void ObjectTransformationCancelled();
    void ObjectTransformationConfirmed();
    void ObjectTransformationStarted();
    void ObjectVanished();
    void ReactivateObject();
    void ObjectPhysicalResponseImpact(float ImpactIntensity, const FName SpellName, const FName ResponseConfigName, const FVector& ImpactLocation);
    void ExecuteUbergraph_BP_PuffskeinDen_02(int32 EntryPoint);
}; // Size: 0x350

#endif
