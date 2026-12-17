#ifndef UE4SS_SDK_Cognition_HPP
#define UE4SS_SDK_Cognition_HPP

#include "Cognition_enums.hpp"

struct FCalloutInformation
{
    ECalloutType CalloutType;                                                         // 0x0000 (size: 0x1)
    ECalloutBlipType CalloutBlipType;                                                 // 0x0001 (size: 0x1)
    ECalloutActions CalloutAction;                                                    // 0x0002 (size: 0x1)
    FText TargetName;                                                                 // 0x0008 (size: 0x18)
    FSlateColor CalloutTextColor;                                                     // 0x0020 (size: 0x28)
    float CalloutInteractDistance;                                                    // 0x0048 (size: 0x4)
    bool bGrayOutButton;                                                              // 0x004C (size: 0x1)
    bool bIsTargetNameTranslatable;                                                   // 0x004D (size: 0x1)
    bool Owned;                                                                       // 0x004E (size: 0x1)
    float CalloutChargeTime;                                                          // 0x0050 (size: 0x4)

}; // Size: 0x58

class UAISenseConfig_CogGroup : public UAISenseConfig_Cognition
{
    TSubclassOf<class UAISense_CogGroup> Implementation;                              // 0x0088 (size: 0x8)
    class UCogGroupFocusDirection* FocusDirectionClass;                               // 0x0090 (size: 0x8)
    class UCogGroupUpDirection* UpDirectionClass;                                     // 0x0098 (size: 0x8)
    class UCogGroupPerceiverPoint* PerceiverPointClass;                               // 0x00A0 (size: 0x8)
    float TraceRadius;                                                                // 0x00A8 (size: 0x4)
    class UCogGroupTargetPoint* TargetPointClass;                                     // 0x00B0 (size: 0x8)
    TArray<UCogGroupEvaluation*> TargetEvaluationArray;                               // 0x00B8 (size: 0x10)
    TArray<UCogGroupEvaluation_SecondOrder*> TargetEvaluationArray_SecondOrder;       // 0x00C8 (size: 0x10)
    TArray<UCogGroupEvaluation*> BackgroundTargetEvaluationArray;                     // 0x00D8 (size: 0x10)
    float PriorityBase;                                                               // 0x00E8 (size: 0x4)
    bool bNormalizePriorityWeights;                                                   // 0x00EC (size: 0x1)
    float MinBufferDistance;                                                          // 0x00F0 (size: 0x4)
    float MaxBufferDistance;                                                          // 0x00F4 (size: 0x4)
    float MinReevaluationTime;                                                        // 0x00F8 (size: 0x4)
    class UCogGroupDebug* DebugClass;                                                 // 0x0100 (size: 0x8)

}; // Size: 0x108

class UAISenseConfig_Cognition : public UAISenseConfig
{
    bool bStartActive;                                                                // 0x0048 (size: 0x1)
    TArray<FInputContextWithType> LogicContexts;                                      // 0x0050 (size: 0x10)
    TArray<UCogGroupBestTargetProcess*> BestTargetProcesses;                          // 0x0060 (size: 0x10)
    bool bStencilPerceivedTarget;                                                     // 0x0070 (size: 0x1)
    FStencilManagerEffectName StencilEffect;                                          // 0x0074 (size: 0x8)
    FStencilManagerEffectName StencilOwnedEffect;                                     // 0x007C (size: 0x8)

}; // Size: 0x88

class UAISenseFOVDetails : public UObject
{
    FVector FOVAxis;                                                                  // 0x0028 (size: 0xC)
    float FOV;                                                                        // 0x0034 (size: 0x4)

}; // Size: 0x38

class UAISenseSpecificDetails : public UObject
{
    class UCogGroupTargetPoint* TargetPointClass;                                     // 0x0028 (size: 0x8)
    FVector CalloutOffset;                                                            // 0x0030 (size: 0xC)
    float FarDistanceOverride;                                                        // 0x003C (size: 0x4)
    bool bPositionCallOutsOverPerceiver;                                              // 0x0040 (size: 0x1)
    bool bPerceiverHeadtracksToTarget;                                                // 0x0041 (size: 0x1)
    bool bAllowStencil;                                                               // 0x0042 (size: 0x1)
    bool bCalloutAboveCollision;                                                      // 0x0043 (size: 0x1)

}; // Size: 0x58

class UAISense_CogGroup : public UAISense_Cognition
{
}; // Size: 0x188

class UAISense_Cognition : public UAISense
{
}; // Size: 0x130

class UCogGroupBestTargetProcess : public UObject
{
}; // Size: 0x28

class UCogGroupDebug : public UObject
{
    bool bDrawTargetFootprint;                                                        // 0x0029 (size: 0x1)
    float DrawTesselation;                                                            // 0x002C (size: 0x4)
    float DrawThickness;                                                              // 0x0030 (size: 0x4)
    float DrawFarThickness;                                                           // 0x0034 (size: 0x4)
    FColor DrawColorWithoutTargets;                                                   // 0x0038 (size: 0x4)
    FColor DrawColorWithValidTargets;                                                 // 0x003C (size: 0x4)
    FColor DrawColorWithInvalidTargets;                                               // 0x0040 (size: 0x4)

}; // Size: 0x48

class UCogGroupDebug_Default : public UCogGroupDebug
{
}; // Size: 0x48

class UCogGroupEvaluation : public UObject
{
    int32 PriorityWeight;                                                             // 0x0028 (size: 0x4)

}; // Size: 0x30

class UCogGroupEvaluation_Class : public UCogGroupEvaluation
{
    TArray<UClass*> IncludeClasses;                                                   // 0x0030 (size: 0x10)

}; // Size: 0x40

class UCogGroupEvaluation_CombinedBase : public UCogGroupEvaluation
{
    float FOV;                                                                        // 0x0030 (size: 0x4)
    float NearDistance;                                                               // 0x0034 (size: 0x4)
    float FarDistance;                                                                // 0x0038 (size: 0x4)
    float NearHeightUp;                                                               // 0x003C (size: 0x4)
    float NearHeightDown;                                                             // 0x0040 (size: 0x4)
    float FarHeightUp;                                                                // 0x0044 (size: 0x4)
    float FarHeightDown;                                                              // 0x0048 (size: 0x4)

}; // Size: 0x50

class UCogGroupEvaluation_Distance : public UCogGroupEvaluation
{
    float NearDistance;                                                               // 0x0030 (size: 0x4)
    float FarDistance;                                                                // 0x0034 (size: 0x4)

}; // Size: 0x38

class UCogGroupEvaluation_DistanceWithWarp : public UCogGroupEvaluation
{
    float NearDistance;                                                               // 0x0030 (size: 0x4)
    float FarDistance;                                                                // 0x0034 (size: 0x4)
    float WarpDistanceByFocus;                                                        // 0x0038 (size: 0x4)

}; // Size: 0x40

class UCogGroupEvaluation_FOV : public UCogGroupEvaluation
{
    float FOV;                                                                        // 0x0030 (size: 0x4)
    bool bAutoAcceptIfFootprintOverlap;                                               // 0x0034 (size: 0x1)
    bool bUseTargetFootprintForFOV;                                                   // 0x0035 (size: 0x1)
    bool bIgnoreForSticky;                                                            // 0x0036 (size: 0x1)

}; // Size: 0x38

class UCogGroupEvaluation_Height : public UCogGroupEvaluation
{
    float NearHeightUp;                                                               // 0x0030 (size: 0x4)
    float NearHeightDown;                                                             // 0x0034 (size: 0x4)
    float FarHeightUp;                                                                // 0x0038 (size: 0x4)
    float FarHeightDown;                                                              // 0x003C (size: 0x4)
    bool bAdjustCenterHeightByCameraDirection;                                        // 0x0040 (size: 0x1)

}; // Size: 0x48

class UCogGroupEvaluation_OnScreen : public UCogGroupEvaluation
{
    float ScreenBorder;                                                               // 0x0030 (size: 0x4)

}; // Size: 0x38

class UCogGroupEvaluation_ScreenSpace : public UCogGroupEvaluation
{
    float ScreenDistance;                                                             // 0x0030 (size: 0x4)

}; // Size: 0x38

class UCogGroupEvaluation_SecondOrder : public UObject
{
}; // Size: 0x28

class UCogGroupEvaluation_SecondOrder_LOS : public UCogGroupEvaluation_SecondOrder
{
}; // Size: 0x260

class UCogGroupEvaluation_TargetFOV : public UCogGroupEvaluation
{
    bool bUsePerceiverFootprintForFOV;                                                // 0x0030 (size: 0x1)

}; // Size: 0x38

class UCogGroupFocusDirection : public UObject
{
}; // Size: 0x28

class UCogGroupFocusDirection_ActorFacing : public UCogGroupFocusDirection
{
}; // Size: 0x28

class UCogGroupFocusDirection_Camera : public UCogGroupFocusDirection
{
}; // Size: 0x28

class UCogGroupFocusDirection_Movement : public UCogGroupFocusDirection
{
}; // Size: 0x28

class UCogGroupFocusDirection_Socket : public UCogGroupFocusDirection
{
    FName SocketName;                                                                 // 0x0028 (size: 0x8)

}; // Size: 0x30

class UCogGroupFocusDirection_Velocity : public UCogGroupFocusDirection
{
}; // Size: 0x28

class UCogGroupLookAtPoint : public UObject
{
}; // Size: 0x28

class UCogGroupLookAtPoint_CollisionCenter : public UCogGroupLookAtPoint
{
}; // Size: 0x28

class UCogGroupLookAtPoint_CollisionTop : public UCogGroupLookAtPoint
{
}; // Size: 0x28

class UCogGroupLookAtPoint_Custom : public UCogGroupLookAtPoint
{
}; // Size: 0x28

class UCogGroupLookAtPoint_Ground : public UCogGroupLookAtPoint
{
}; // Size: 0x28

class UCogGroupLookAtPoint_Socket : public UCogGroupLookAtPoint
{
    FName SocketName;                                                                 // 0x0028 (size: 0x8)

}; // Size: 0x30

class UCogGroupLookAtPoint_World : public UCogGroupLookAtPoint
{
}; // Size: 0x28

class UCogGroupLookAtPoint_World_ActorOffset : public UCogGroupLookAtPoint
{
    FVector Offset;                                                                   // 0x0028 (size: 0xC)

}; // Size: 0x38

class UCogGroupPerceiverPoint : public UObject
{
}; // Size: 0x28

class UCogGroupPerceiverPoint_Camera : public UCogGroupPerceiverPoint
{
}; // Size: 0x28

class UCogGroupPerceiverPoint_Ground : public UCogGroupPerceiverPoint
{
}; // Size: 0x28

class UCogGroupPerceiverPoint_Socket : public UCogGroupPerceiverPoint
{
    FName SocketName;                                                                 // 0x0028 (size: 0x8)

}; // Size: 0x30

class UCogGroupPerceiverPoint_World : public UCogGroupPerceiverPoint
{
}; // Size: 0x28

class UCogGroupPerceiverPoint_World_ActorOffset : public UCogGroupPerceiverPoint
{
    FVector Offset;                                                                   // 0x0028 (size: 0xC)

}; // Size: 0x38

class UCogGroupTargetPoint : public UObject
{
}; // Size: 0x28

class UCogGroupTargetPoint_CalloutAttach : public UCogGroupTargetPoint
{
}; // Size: 0x28

class UCogGroupTargetPoint_ClosestPointOnCollision : public UCogGroupTargetPoint
{
    float MinZHeightFromActorLocation;                                                // 0x0028 (size: 0x4)

}; // Size: 0x30

class UCogGroupTargetPoint_CollisionCenter : public UCogGroupTargetPoint
{
    bool bOnlyCollidingComponents;                                                    // 0x0028 (size: 0x1)

}; // Size: 0x30

class UCogGroupTargetPoint_CollisionCenterOLD : public UCogGroupTargetPoint
{
    bool bOnlyCollidingComponents;                                                    // 0x0028 (size: 0x1)

}; // Size: 0x30

class UCogGroupTargetPoint_Custom : public UCogGroupTargetPoint
{
}; // Size: 0x28

class UCogGroupTargetPoint_CustomRelative : public UCogGroupTargetPoint
{
}; // Size: 0x28

class UCogGroupTargetPoint_Ground : public UCogGroupTargetPoint
{
}; // Size: 0x28

class UCogGroupTargetPoint_PlayerWorld : public UCogGroupTargetPoint
{
}; // Size: 0x28

class UCogGroupTargetPoint_Socket : public UCogGroupTargetPoint
{
    FName SocketName;                                                                 // 0x0028 (size: 0x8)

}; // Size: 0x30

class UCogGroupTargetPoint_StaticMeshCenter : public UCogGroupTargetPoint
{
}; // Size: 0x28

class UCogGroupTargetPoint_World : public UCogGroupTargetPoint
{
}; // Size: 0x28

class UCogGroupTargetPoint_World_ActorOffset : public UCogGroupTargetPoint
{
    FVector Offset;                                                                   // 0x0028 (size: 0xC)

}; // Size: 0x38

class UCogGroupUpDirection : public UObject
{
}; // Size: 0x28

class UCogGroupUpDirection_Actor : public UCogGroupUpDirection
{
}; // Size: 0x28

class UCogGroupUpDirection_Camera : public UCogGroupUpDirection
{
}; // Size: 0x28

class UCogGroupUpDirection_Socket : public UCogGroupUpDirection
{
    FName SocketName;                                                                 // 0x0028 (size: 0x8)

}; // Size: 0x30

class UCogGroupUpDirection_World : public UCogGroupUpDirection
{
}; // Size: 0x28

class UCogTargetSceneComponent : public USceneComponent
{

    void OnCharacterLoadComplete(class AActor* Actor);
    void CogTargetSceneComponent_DebugDraw(bool bInFlag);
}; // Size: 0x230

class UCognitionComponent : public UAIPerceptionComponent
{
    float TimeOutCameraStickMoved;                                                    // 0x01B0 (size: 0x4)
    FCognitionComponentTargetSightedDelegate TargetSightedDelegate;                   // 0x01B8 (size: 0x10)
    void TargetSightedDelegate(class UAISense* Sense, const class AActor* Target);
    FCognitionComponentTargetChangedDelegate TargetChangedDelegate;                   // 0x01C8 (size: 0x10)
    void TargetChangedDelegate(class UAISense* Sense, const class AActor* NewTarget, const class AActor* OldTarget);
    FCognitionComponentTargetLostDelegate TargetLostDelegate;                         // 0x01D8 (size: 0x10)
    void TargetLostDelegate(class UAISense* Sense, const class AActor* OldTarget);
    FCognitionComponentCameraStickLastMovedDelegate CameraStickLastMovedDelegate;     // 0x01E8 (size: 0x10)
    void CameraStickLastMovedDelegate(bool bCameraStickMoved);
    FCognitionComponentCameraStickTimerExpiredDelegate CameraStickTimerExpiredDelegate; // 0x01F8 (size: 0x10)
    void CameraStickTimerExpired(bool& bCanReset);

    void TimerExpired();
    void SetRightStickMoving(bool bInFlag);
    void SetMovementFocusDirection(const FVector& WorldDirection);
    void SetLeftStickMoving(bool bInFlag);
    void SetIsLocked(bool bInFlag);
    void SetCameraLastMovedStick(bool InFlag);
    void IsRightStickMoving();
    void IsLocked();
    void IsLeftStickMoving();
    void IsCameraLastMovedStick();
    void GetMovementFocusDirection();
    void GetCameraFlickDirection();
    void GetBestTarget(TSubclassOf<class UAISense> SenseImplementation);
    void DEBUG_CycleDebug();
    void DEBUG_ByIndex(int32 InIndex);
}; // Size: 0x248

class UCognitionStimuliSourceComponent : public UAIPerceptionStimuliSourceComponent
{
    TMap<TSubclassOf<class UAISense>, UAISenseSpecificDetails*> SenseSpecificDetails; // 0x00E8 (size: 0x50)
    TArray<UCogGroupEvaluation*> TargetEvaluationArray;                               // 0x0138 (size: 0x10)
    float FootprintRadius;                                                            // 0x0148 (size: 0x4)
    float TopOffset;                                                                  // 0x014C (size: 0x4)
    float BottomOffset;                                                               // 0x0150 (size: 0x4)
    float PriorityWeight;                                                             // 0x0154 (size: 0x4)
    float VsPlayerPriorityWeightBump;                                                 // 0x0158 (size: 0x4)
    float FarDistance_Override;                                                       // 0x015C (size: 0x4)
    float FOV_Override;                                                               // 0x0160 (size: 0x4)
    ESocialCombatMode SocialORCombatMode;                                             // 0x0164 (size: 0x1)
    bool bIgnoreLineOfSight;                                                          // 0x0165 (size: 0x1)
    bool bIgnoreScreenSpace;                                                          // 0x0166 (size: 0x1)
    bool bSpecialOnScreenTarget;                                                      // 0x0167 (size: 0x1)
    bool bDisallowInteractInCombat;                                                   // 0x0168 (size: 0x1)
    bool bDisallowInteractInMountOrTransition;                                        // 0x0169 (size: 0x1)
    bool bDisallowAimTargeting;                                                       // 0x016A (size: 0x1)
    class UCogGroupTargetPoint* TargetPointClass;                                     // 0x0170 (size: 0x8)
    class UCogGroupLookAtPoint* LookAtPointClass;                                     // 0x0178 (size: 0x8)
    FVector CalloutOffset;                                                            // 0x0180 (size: 0xC)
    TArray<UAISenseFOVDetails*> TargetFOVDetails;                                     // 0x0190 (size: 0x10)
    bool bLockOnEnabled;                                                              // 0x01A0 (size: 0x1)
    float MaxLockOnDistance;                                                          // 0x01A4 (size: 0x4)
    bool bRecordInteractLocation;                                                     // 0x01A8 (size: 0x1)
    bool bAllowTargetWhileStandingOn;                                                 // 0x01A9 (size: 0x1)
    bool bOverrideMinAimDistance;                                                     // 0x01AA (size: 0x1)
    float MinAimDistance;                                                             // 0x01AC (size: 0x4)
    ECalloutType CalloutType;                                                         // 0x01B0 (size: 0x1)
    ECalloutBlipType CalloutBlipType;                                                 // 0x01B1 (size: 0x1)
    ECalloutActions CalloutAction;                                                    // 0x01B2 (size: 0x1)
    FText TargetText;                                                                 // 0x01B8 (size: 0x18)
    FSlateColor CalloutTextColor;                                                     // 0x01D0 (size: 0x28)
    bool bGrayOutButton;                                                              // 0x01F8 (size: 0x1)
    bool bIsTargetTextTranslatable;                                                   // 0x01F9 (size: 0x1)
    FVector CustomTargetPoint;                                                        // 0x01FC (size: 0xC)
    FVector CustomLookAtPoint;                                                        // 0x0208 (size: 0xC)
    float ChargeTime;                                                                 // 0x0214 (size: 0x4)
    float CalloutInteractDistance;                                                    // 0x0218 (size: 0x4)
    TMap<TSubclassOf<class UAISense>, UCogTargetSceneComponent*> SenseSpecificTargetSceneComponents; // 0x0220 (size: 0x50)
    TMap<TSubclassOf<class UCogGroupTargetPoint>, UCogTargetSceneComponent*> TargetPointSpecificTargetSceneComponents; // 0x0270 (size: 0x50)

    void SetPriorityWeight(float weight);
    void SetIgnoreLineOfSight(bool bFlag);
    void SetFootprintRadius(float Radius);
    void SetAutoRegisterAsSource(bool bFlag);
    void IsRegisteredForSense(TSubclassOf<class UAISense> SenseToFind);
    void IsOwned();
    void GetSenseSpecificDetails(const TSubclassOf<class UAISense> InSense);
    void GetPriorityWeight();
    void GetIgnoreLineOfSight();
    void GetFootprintRadius();
    void GetAutoRegisterAsSource();
    void ChangeInformation(const FCalloutInformation& NewInformation);
    void CalculateRadiusNeededToBePerceivedBy(float DistanceFromPerceiver, class AController* PerceiverController, TSubclassOf<class UAISense> SenseToUse, bool bIncludePerceiverRadius);
    void AddRegisterAsSourceForSenses(const TSubclassOf<class UAISense>& Sense);
}; // Size: 0x2C8

#endif
