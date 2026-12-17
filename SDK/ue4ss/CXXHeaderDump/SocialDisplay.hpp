#ifndef UE4SS_SDK_SocialDisplay_HPP
#define UE4SS_SDK_SocialDisplay_HPP

#include "SocialDisplay_enums.hpp"

struct FSocialAgent
{
    float m_radius;                                                                   // 0x002C (size: 0x4)
    FVector m_Offset;                                                                 // 0x0030 (size: 0xC)
    bool m_alertOnApproach;                                                           // 0x003C (size: 0x1)

}; // Size: 0x40

struct FSocialMultiAgentMember : public FSocialAgent
{
}; // Size: 0x50

class ASocialAIController : public AAIController
{

    void SetRequestedSpeed(float InSpeed);
    void PlayerMoveToDestination(const FVector& Dest, float AcceptanceRadius, bool bStopOnOverlap, bool bUsePathfinding, bool bProjectDestinationToNavigation, bool bCanStrafe, TSubclassOf<class UNavigationQueryFilter> FilterClass, bool bAllowPartialPaths);
    void GetRequestedSpeed();
    void GetPathDistanceToGoal();
}; // Size: 0x458

class ASocialNavigatorController : public ASocialTravelerController
{
}; // Size: 0x508

class ASocialSplineController : public ASocialTravelerController
{
}; // Size: 0x4E0

class ASocialTravelerController : public ASocialAIController
{
}; // Size: 0x4D8

class USocialAgentComponent : public UActorComponent
{
    float m_FOV;                                                                      // 0x0110 (size: 0x4)
    bool m_participatesInCollisionAvoidance;                                          // 0x0114 (size: 0x1)

}; // Size: 0x118

class USocialAgentObstacleComponent : public USocialAgentComponent
{
}; // Size: 0x128

class USocialAgentPathFollowerComponent : public USocialAgentPawnComponent
{
}; // Size: 0x260

class USocialAgentPawnComponent : public USocialAgentComponent
{
    int32 m_avoidLOD;                                                                 // 0x0120 (size: 0x4)

    void OnActorHit(class AActor* SelfActor, class AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit);
}; // Size: 0x128

class USocialDisplayManager : public UCrowdManagerBase
{
    float m_lookAheadTime;                                                            // 0x0070 (size: 0x4)
    float m_borderLookAheadTime;                                                      // 0x0074 (size: 0x4)
    bool m_logConstraintAllocation;                                                   // 0x0078 (size: 0x1)
    bool m_logAgentPairs;                                                             // 0x0079 (size: 0x1)
    bool m_enableAgentSelection;                                                      // 0x007A (size: 0x1)
    bool m_drawVelocityObstacles;                                                     // 0x007B (size: 0x1)
    bool m_drawOptimalConstraints;                                                    // 0x007C (size: 0x1)
    bool m_drawPenetratingConstraints;                                                // 0x007D (size: 0x1)
    uint32 m_debugFrameCount;                                                         // 0x0080 (size: 0x4)
    int32 m_debugFrameOffset;                                                         // 0x0084 (size: 0x4)

}; // Size: 0x88

class USocialFollowingComponent : public UPreferredNavDataPathFollowingComponent
{
    class USocialAgentPawnComponent* m_agent;                                         // 0x02A0 (size: 0x8)

    void OnMovementUpdated(float i_deltaSeconds, FVector i_oldLocation, FVector i_oldVelocity);
}; // Size: 0x750

class USocialMultiAgentComponent : public UActorComponent
{
    TArray<FSocialMultiAgentMember> MemberAgents;                                     // 0x00D0 (size: 0x10)

}; // Size: 0xE0

class USplineFollowingComponent : public UPathFollowingComponent
{
    class USocialAgentPawnComponent* Agent;                                           // 0x0270 (size: 0x8)

}; // Size: 0x380

#endif
