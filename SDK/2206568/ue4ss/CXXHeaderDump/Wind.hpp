#ifndef UE4SS_SDK_Wind_HPP
#define UE4SS_SDK_Wind_HPP

#include "Wind_enums.hpp"

struct FWindAffectedScale
{
    FVector2D ScaleMinMax;                                                            // 0x0000 (size: 0x8)
    FVector2D WindSpeedMinMax;                                                        // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FWindAffectedScales
{
    FWindAffectedScale ScaleX;                                                        // 0x0000 (size: 0x10)
    FWindAffectedScale ScaleY;                                                        // 0x0010 (size: 0x10)
    FWindAffectedScale ScaleZ;                                                        // 0x0020 (size: 0x10)
    uint8 bUseScaleX;                                                                 // 0x0030 (size: 0x1)
    uint8 bUseScaleY;                                                                 // 0x0030 (size: 0x1)
    uint8 bUseScaleZ;                                                                 // 0x0030 (size: 0x1)

}; // Size: 0x34

class AWindAlign : public AInfo
{
    class UWindAlignComponent* Component;                                             // 0x0248 (size: 0x8)

}; // Size: 0x250

class AWindDeflector : public AInfo
{
    class UWindDeflectorComponent* Component;                                         // 0x0248 (size: 0x8)

}; // Size: 0x250

class AWindDirectionalSourceWithEnvelope : public AInfo
{
    class UWindDirectionalSourceWithEnvelopeComponent* Component;                     // 0x0248 (size: 0x8)

}; // Size: 0x250

class AWindMapActor : public AInfo
{
    class UWindMapComponent* Component;                                               // 0x0248 (size: 0x8)

}; // Size: 0x250

class AWindPointSourceWithEnvelope : public AInfo
{
    class UWindPointSourceWithEnvelopeComponent* Component;                           // 0x0248 (size: 0x8)

}; // Size: 0x250

class AWindSourceDebugActor : public AActor
{
    int32 PointsXY;                                                                   // 0x0248 (size: 0x4)
    int32 PointsZ;                                                                    // 0x024C (size: 0x4)
    float SpacingXY;                                                                  // 0x0250 (size: 0x4)
    float SpacingZ;                                                                   // 0x0254 (size: 0x4)
    FVector2D WindSpeedMinMax;                                                        // 0x0258 (size: 0x8)
    FVector2D WindSpeedLengthScaleMinMax;                                             // 0x0260 (size: 0x8)
    class UStaticMesh* WindArrowMesh;                                                 // 0x0268 (size: 0x8)
    class UMaterialInterface* WindArrowMeshMaterialOverride;                          // 0x0270 (size: 0x8)
    FVector ScaleXYZ;                                                                 // 0x0278 (size: 0xC)
    bool bExactIndoors;                                                               // 0x0284 (size: 0x1)
    bool bPerSampleInsideTesting;                                                     // 0x0285 (size: 0x1)
    bool bWindSpeedLengthScaling;                                                     // 0x0286 (size: 0x1)
    class UWindSourceDebugUpdateComponent* UpdatePump;                                // 0x0288 (size: 0x8)
    class UInstancedStaticMeshComponent* WindArrows;                                  // 0x0290 (size: 0x8)

}; // Size: 0x298

class AWindTrueNorth : public AInfo
{
    class UWindTrueNorthComponent* Component;                                         // 0x0248 (size: 0x8)

}; // Size: 0x250

class AWindVortexSource : public AInfo
{
    class UWindSourceVortexComponent* Component;                                      // 0x0248 (size: 0x8)

}; // Size: 0x250

class UInsideOutside : public UBlueprintFunctionLibrary
{

    void PositionOutside(class UObject* WorldContextObject, FVector Position, bool bExact);
    void PositionInside(class UObject* WorldContextObject, FVector Position, bool bExact);
    void ActorOutsideExactCached(class AActor* Actor);
    void ActorOutsideCoarseCached(class AActor* Actor);
    void ActorOutsideCached(class AActor* Actor);
    void ActorInsideExactCached(class AActor* Actor);
    void ActorInsideCoarseCached(class AActor* Actor);
    void ActorInsideCached(class AActor* Actor);
}; // Size: 0x28

class UNiagaraDataInterfaceWindMap : public UNiagaraDataInterface
{
}; // Size: 0x38

class UWind : public UBlueprintFunctionLibrary
{

    void WindWorldAzimuthToCompass(float WindAzimuthDegrees, EWindDirectionCompass& WindDirectionCompass);
    void WindDirectionToWorldAzimuthAltitude(class UObject* WorldContextObject, FVector WindDirection, float& WindAzimuthDegrees, float& WindAltitudeDegrees);
    void WindDirectionToWorldAzimuth(class UObject* WorldContextObject, FVector WindDirection, float& WindAzimuthDegrees);
    void WindDirectionToCompass(class UObject* WorldContextObject, FVector WindDirection, EWindDirectionCompass& WindDirectionCompass);
    void WindDirectionCompassName(EWindDirectionCompass WindDirectionCompass, FString& CompassName);
    void GetWindAtPosition(class UObject* WorldContextObject, FVector Position, FVector& WindDirection, float& WindSpeed, float IncludeOutdoors);
    void GetWindAtComponent(class USceneComponent* SceneComponent, FVector& WindDirection, float& WindSpeed, bool& bIndoors);
    void GetWindAtActor(class AActor* Actor, FVector& WindDirection, float& WindSpeed, bool& bIndoors);
    void BeaufortScaleName(EBeaufortWindScale BeaufortWindScale, int32& ScaleINdex, FString& ScaleName, FString& ScaleDescription);
    void BeaufortScaleFromSpeed(float WindSpeed, EBeaufortWindScale& BeaufortWindScale);
}; // Size: 0x28

class UWindAffectedMaterialTickingComponent : public UWindAffectedTickingComponent
{
    class UMaterialInstanceDynamic* WindAffectedMaterial;                             // 0x0248 (size: 0x8)
    FWindAffectedParameters WindAffectedParameters;                                   // 0x0250 (size: 0x24)

}; // Size: 0x280

class UWindAffectedOrientToTickingComponent : public UWindAffectedTickingComponent
{
    bool bOrientToWind;                                                               // 0x0248 (size: 0x1)

}; // Size: 0x250

class UWindAffectedScaleOrientToTickingComponent : public UWindAffectedOrientToTickingComponent
{
    FWindAffectedScales WindScaling;                                                  // 0x0250 (size: 0x34)

}; // Size: 0x290

class UWindAffectedTickingComponent : public UWindAffectedComponent
{
    bool bTickBeforeBeginPlay;                                                        // 0x0240 (size: 0x1)

}; // Size: 0x250

class UWindAffectedUberTickingComponent : public UWindAffectedScaleOrientToTickingComponent
{
    class UMaterialInstanceDynamic* WindAffectedMaterial;                             // 0x0288 (size: 0x8)
    FWindAffectedParameters WindAffectedParameters;                                   // 0x0290 (size: 0x24)

}; // Size: 0x2C0

class UWindAlignComponent : public UWindSourceComponentBase
{
    float Outdoors;                                                                   // 0x0220 (size: 0x4)
    float Priority;                                                                   // 0x0224 (size: 0x4)
    float Strength;                                                                   // 0x0228 (size: 0x4)
    float SpeedMod;                                                                   // 0x022C (size: 0x4)
    float TransitionDistance;                                                         // 0x0230 (size: 0x4)
    bool bBidirectional;                                                              // 0x0234 (size: 0x1)

    void SetTransitionDistance(float InTransitionDistance);
    void SetStrength(float InNewStrength);
    void SetSpeedMod(float InNewSpeed);
    void SetPriority(float InNewPriority);
    void SetOutdoors(float InNewOutdoors);
    void SetBidirectional(bool bInNewBidirectional);
}; // Size: 0x240

class UWindDeflectorComponent : public UWindSourceComponentBase
{
    float Outdoors;                                                                   // 0x0220 (size: 0x4)
    float Priority;                                                                   // 0x0224 (size: 0x4)
    float Strength;                                                                   // 0x0228 (size: 0x4)
    float SpeedMod;                                                                   // 0x022C (size: 0x4)
    float TransitionDistanceAlongDirection;                                           // 0x0230 (size: 0x4)
    float FullEffectAlongNormal;                                                      // 0x0234 (size: 0x4)
    bool bBidirectional;                                                              // 0x0238 (size: 0x1)
    bool bFlipNormal;                                                                 // 0x0239 (size: 0x1)

    void SetTransitionDistanceAlongDirection(float InNewTransitionDistanceAlongDirection);
    void SetStrength(float InNewStrength);
    void SetSpeedMod(float InNewSpeed);
    void SetPriority(float InNewPriority);
    void SetOutdoors(float InNewOutdoors);
    void SetFullEffectAlongNormal(float InNewFullEffectAlongNormal);
    void SetFlipNormal(bool bInNewFlipNormal);
    void SetBidirectional(bool bInNewBidirectional);
}; // Size: 0x240

class UWindDirectionalSourceWithEnvelopeComponent : public UWindDirectionalSourceComponent
{
    class UWindEnvelopeController* Envelope;                                          // 0x0250 (size: 0x8)
    EWindDirectionalEnvelopeAffects EnvelopeAffects;                                  // 0x0258 (size: 0x1)
    bool bAutoKillAfterEnvelope;                                                      // 0x0259 (size: 0x1)
    FWindDirectionalSourceWithEnvelopeComponentTriggerEvent TriggerEvent;             // 0x0260 (size: 0x10)
    void WindSourceEnvelopeRetrigger(class UWindSourceComponentBase* WindSourceComponent, const class UWindEnvelopeController* WindEnvelopeController, EWindSourceEnvelopeTriggerEvent EnvelopeRetriggerEvent);
    float StartTime;                                                                  // 0x0270 (size: 0x4)
    bool bActive;                                                                     // 0x0274 (size: 0x1)

    void SetEnvelopeAffects(EWindDirectionalEnvelopeAffects InNewEnvelopeAffects);
    void SetEnvelope(const class UWindEnvelopeController* InNewEnvelope);
    void SetAutoKillAfterEnvelope(bool bInNewAutoKillAfterEnvelope);
}; // Size: 0x290

class UWindEnvelopeController : public UObject
{
}; // Size: 0x28

class UWindEnvelopeControllerASR : public UWindEnvelopeController
{
    float Delay;                                                                      // 0x0028 (size: 0x4)
    float Attack;                                                                     // 0x002C (size: 0x4)
    float Sustain;                                                                    // 0x0030 (size: 0x4)
    float Release;                                                                    // 0x0034 (size: 0x4)
    float Amplitude;                                                                  // 0x0038 (size: 0x4)
    bool bLoop;                                                                       // 0x003C (size: 0x1)

}; // Size: 0x40

class UWindEnvelopeControllerCurve : public UWindEnvelopeControllerCurveBase
{
    class UCurveFloat* Envelope;                                                      // 0x0028 (size: 0x8)

}; // Size: 0x30

class UWindEnvelopeControllerCurveBase : public UWindEnvelopeController
{
}; // Size: 0x28

class UWindEnvelopeControllerInlineCurve : public UWindEnvelopeControllerCurveBase
{
    FRuntimeFloatCurve Envelope;                                                      // 0x0028 (size: 0x88)

}; // Size: 0xB0

class UWindEnvelopeControllerOne : public UWindEnvelopeControllerCurveBase
{
}; // Size: 0x28

class UWindGustControllerSimplexNoise : public UWindGustController
{
    float TimeScale;                                                                  // 0x0028 (size: 0x4)
    FVector PositionScale;                                                            // 0x002C (size: 0xC)
    EWindGustSimplexNoiseMode Mode;                                                   // 0x0038 (size: 0x1)
    float Seed;                                                                       // 0x003C (size: 0x4)
    FVector InvPositionScale;                                                         // 0x0040 (size: 0xC)

}; // Size: 0x50

class UWindGustControllerSimplexNoiseDirection : public UWindGustControllerSimplexNoise
{
    FVector2D NoiseRangeIn;                                                           // 0x0050 (size: 0x8)
    FVector2D GustRangeOut;                                                           // 0x0058 (size: 0x8)
    EWindGustCurveRemap Remap;                                                        // 0x0060 (size: 0x1)

}; // Size: 0x68

class UWindGustControllerSimplexNoiseSpeed : public UWindGustControllerSimplexNoise
{
    FVector2D NoiseRangeIn;                                                           // 0x0050 (size: 0x8)
    FVector2D GustRangeOut;                                                           // 0x0058 (size: 0x8)
    EWindGustCurveRemap Remap;                                                        // 0x0060 (size: 0x1)
    EWindGustSpeedOp SpeedOp;                                                         // 0x0061 (size: 0x1)

}; // Size: 0x68

class UWindMapComponent : public USceneComponent
{
}; // Size: 0x220

class UWindMapSubsystem : public UWorldSubsystem
{
    class UMaterialParameterCollection* MaterialParams;                               // 0x0040 (size: 0x8)
    class UNiagaraParameterCollection* NiagaraParams;                                 // 0x0048 (size: 0x8)

}; // Size: 0x1D0

class UWindPointSourceWithEnvelopeComponent : public UWindPointSourceComponent
{
    class UWindEnvelopeController* Envelope;                                          // 0x0248 (size: 0x8)
    int32 EnvelopeAffects;                                                            // 0x0250 (size: 0x4)
    bool bAutoKillAfterEnvelope;                                                      // 0x0254 (size: 0x1)
    FWindPointSourceWithEnvelopeComponentTriggerEvent TriggerEvent;                   // 0x0258 (size: 0x10)
    void WindSourceEnvelopeRetrigger(class UWindSourceComponentBase* WindSourceComponent, const class UWindEnvelopeController* WindEnvelopeController, EWindSourceEnvelopeTriggerEvent EnvelopeRetriggerEvent);
    float StartTime;                                                                  // 0x0268 (size: 0x4)
    bool bActive;                                                                     // 0x026C (size: 0x1)

    void UnsetEnvelopeAffects(EWindPointEnvelopeAffects InNewEnvelopeAffects);
    void TestEnvelopeAffects(EWindPointEnvelopeAffects InNewEnvelopeAffects, bool& bIsSet);
    void SetEnvelopeAffects(EWindPointEnvelopeAffects InNewEnvelopeAffects);
    void SetEnvelope(const class UWindEnvelopeController* InNewEnvelope);
    void SetAutoKillAfterEnvelope(bool bInNewAutoKillAfterEnvelope);
    void ClearEnvelopeAffects();
}; // Size: 0x280

class UWindSourceDebugUpdateComponent : public UActorComponent
{
    int32 UpdatesPerSecond;                                                           // 0x00D0 (size: 0x4)
    bool bOnlyTickAfterBeginPlay;                                                     // 0x00D4 (size: 0x1)

}; // Size: 0xD8

class UWindSourceVortexComponent : public UWindSourceComponentBaseData
{
    float Height;                                                                     // 0x0238 (size: 0x4)
    float Radius;                                                                     // 0x023C (size: 0x4)
    float InnerRadius;                                                                // 0x0240 (size: 0x4)
    float Strength;                                                                   // 0x0244 (size: 0x4)
    float Speed;                                                                      // 0x0248 (size: 0x4)
    class UWindEnvelopeController* Envelope;                                          // 0x0250 (size: 0x8)
    int32 EnvelopeAffects;                                                            // 0x0258 (size: 0x4)
    bool bAutoKillAfterEnvelope;                                                      // 0x025C (size: 0x1)
    FWindSourceVortexComponentTriggerEvent TriggerEvent;                              // 0x0260 (size: 0x10)
    void WindSourceEnvelopeRetrigger(class UWindSourceComponentBase* WindSourceComponent, const class UWindEnvelopeController* WindEnvelopeController, EWindSourceEnvelopeTriggerEvent EnvelopeRetriggerEvent);
    float StartTime;                                                                  // 0x0270 (size: 0x4)
    bool bActive;                                                                     // 0x0274 (size: 0x1)

    void UnsetEnvelopeAffects(EWindVortexEnvelopeAffects InNewEnvelopeAffects);
    void TestEnvelopeAffects(EWindVortexEnvelopeAffects InNewEnvelopeAffects, bool& bIsSet);
    void SetStrength(float InNewStrength);
    void SetSpeed(float InNewSpeed);
    void SetRadius(float InNewRadius);
    void SetInnerRadius(float InNewInnerRadius);
    void SetHeight(float InNewHeight);
    void SetEnvelopeAffects(EWindVortexEnvelopeAffects InNewEnvelopeAffects);
    void SetEnvelope(const class UWindEnvelopeController* InNewEnvelope);
    void SetAutoKillAfterEnvelope(bool bInNewAutoKillAfterEnvelope);
    void ClearEnvelopeAffects();
}; // Size: 0x290

class UWindTrueNorthComponent : public USceneComponent
{
}; // Size: 0x220

#endif
