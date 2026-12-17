#ifndef UE4SS_SDK_Mercuna3DMovement_HPP
#define UE4SS_SDK_Mercuna3DMovement_HPP

struct FMercuna3DMovementAccelerations
{
    float Forward;                                                                    // 0x0000 (size: 0x4)
    float Backward;                                                                   // 0x0004 (size: 0x4)
    float Sideways;                                                                   // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FMercuna3DMovementProperties
{
    float MaxSpeed;                                                                   // 0x0000 (size: 0x4)
    FVector MaxAccel;                                                                 // 0x0004 (size: 0xC)
    FMercuna3DMovementAccelerations MaxAccelerations;                                 // 0x0010 (size: 0xC)
    float MaxAngSpeed;                                                                // 0x001C (size: 0x4)
    float MaxPitchRate;                                                               // 0x0020 (size: 0x4)
    float MaxYawRate;                                                                 // 0x0024 (size: 0x4)
    float MaxRollRate;                                                                // 0x0028 (size: 0x4)
    float MaxAngAccel;                                                                // 0x002C (size: 0x4)
    bool bEnableWorldAccelerationLimits;                                              // 0x0030 (size: 0x1)
    FMercuna3DMovementWorldAccelerations WorldAccelerationLimits;                     // 0x0034 (size: 0x8)

}; // Size: 0x3C

struct FMercuna3DMovementWorldAccelerations
{
    float Upward;                                                                     // 0x0000 (size: 0x4)
    float Downward;                                                                   // 0x0004 (size: 0x4)

}; // Size: 0x8

class IMercuna3DMovementInterface : public IInterface
{
}; // Size: 0x28

class UMercuna3DMovementComponent : public UPawnMovementComponent
{
    FMercuna3DMovementProperties MovementProperties;                                  // 0x0178 (size: 0x3C)
    uint8 bPositionCorrected;                                                         // 0x01B4 (size: 0x1)
    FVector PendingImpulseToApply;                                                    // 0x01B8 (size: 0xC)
    FVector Acceleration;                                                             // 0x01C4 (size: 0xC)
    FVector AngularVelocity;                                                          // 0x01D0 (size: 0xC)
    float MaxSimulationTimeStep;                                                      // 0x0200 (size: 0x4)
    int32 MaxSimulationIterations;                                                    // 0x0204 (size: 0x4)

    void SetVelocity(FVector NewVelocity);
    void SetAngularVelocity(FVector NewAngVel);
    void GetLocalVelocity();
    void GetLocalRotationRate();
    void AddImpulse(FVector Impulse);
}; // Size: 0x210

#endif
