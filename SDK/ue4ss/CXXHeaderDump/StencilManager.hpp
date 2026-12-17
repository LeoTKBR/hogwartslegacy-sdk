#ifndef UE4SS_SDK_StencilManager_HPP
#define UE4SS_SDK_StencilManager_HPP

#include "StencilManager_enums.hpp"

struct FLocalStencilEffect
{
    int32 StencilValue;                                                               // 0x0000 (size: 0x4)
    FLocalStencilEffectRotatingStencilValue RotatingStencilValue;                     // 0x0004 (size: 0x8)
    FStencilRules StencilRules;                                                       // 0x0010 (size: 0x98)
    TSubclassOf<class ULocalStencilComponentBase> OverrideClass;                      // 0x00A8 (size: 0x8)
    class UMaterialInterface* OverrideMaterial;                                       // 0x00B0 (size: 0x8)
    float FadeInTime;                                                                 // 0x00B8 (size: 0x4)
    float FadeOutTime;                                                                // 0x00BC (size: 0x4)
    FLocalStencilEffectParams Params;                                                 // 0x00C0 (size: 0xF0)
    float MeshScaleFactor;                                                            // 0x01B0 (size: 0x4)
    FVector MeshInflateBounds;                                                        // 0x01B4 (size: 0xC)
    ELocalStencilBoundsMethod BoundsMethod;                                           // 0x01C0 (size: 0x1)
    FName AttachComponentTag;                                                         // 0x01C4 (size: 0x8)
    uint8 bRenderCustomDepth;                                                         // 0x01CC (size: 0x1)
    uint8 bForcePlayerCustomDepth;                                                    // 0x01CC (size: 0x1)
    uint8 bUseRotatingStencilValue;                                                   // 0x01CC (size: 0x1)

}; // Size: 0x1D0

struct FLocalStencilEffectActorOverride : public FLocalStencilEffectActorOverrideParameters
{
    class UStencilManagerMatchActor* Expression;                                      // 0x01C8 (size: 0x8)

}; // Size: 0x1D0

struct FLocalStencilEffectActorOverrideList
{
    FStencilManagerEffectName Effect;                                                 // 0x0000 (size: 0x8)
    TArray<FLocalStencilEffectActorOverride> ActorOverrides;                          // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FLocalStencilEffectActorOverrideParameters : public FLocalStencilEffectParams
{
    TSubclassOf<class ULocalStencilComponentBase> OverrideClass;                      // 0x00F0 (size: 0x8)
    class UMaterialInterface* OverrideMaterial;                                       // 0x00F8 (size: 0x8)
    float FadeInTime;                                                                 // 0x0100 (size: 0x4)
    float FadeOutTime;                                                                // 0x0104 (size: 0x4)
    float MeshScaleFactor;                                                            // 0x0108 (size: 0x4)
    FVector MeshInflateBounds;                                                        // 0x010C (size: 0xC)
    ELocalStencilBoundsMethod BoundsMethod;                                           // 0x0118 (size: 0x1)
    FName AttachComponentTag;                                                         // 0x011C (size: 0x8)
    FStencilPrimitiveTagRules TagFilter;                                              // 0x0128 (size: 0x50)
    FStencilPrimitiveTypeRules TypeFilter;                                            // 0x0178 (size: 0x9)
    FStencilPrimitiveFilter PrimitiveFilter;                                          // 0x0188 (size: 0x18)
    FStencilPrimitiveClassFilter PrimitiveClassFilter;                                // 0x01A0 (size: 0x20)
    uint8 bForcePlayerCustomDepth;                                                    // 0x01C0 (size: 0x1)
    uint8 bOverride_FadeInTime;                                                       // 0x01C0 (size: 0x1)
    uint8 bOverride_FadeOutTime;                                                      // 0x01C0 (size: 0x1)
    uint8 bOverride_MeshScaleFactor;                                                  // 0x01C0 (size: 0x1)
    uint8 bOverride_TagFilter;                                                        // 0x01C0 (size: 0x1)
    uint8 bOverride_TypeFilter;                                                       // 0x01C0 (size: 0x1)
    uint8 bOverride_PrimitiveFilter;                                                  // 0x01C0 (size: 0x1)
    uint8 bOverride_PrimitiveClassFilter;                                             // 0x01C0 (size: 0x1)
    uint8 bOverride_MeshInflateBounds;                                                // 0x01C1 (size: 0x1)
    uint8 bOverride_BoundsMethod;                                                     // 0x01C1 (size: 0x1)
    uint8 bOverride_AttachComponentTag;                                               // 0x01C1 (size: 0x1)
    uint8 bOverride_bForcePlayerCustomDepth;                                          // 0x01C1 (size: 0x1)

}; // Size: 0x1C8

struct FLocalStencilEffectColor : public FLocalStencilEffectMaterialParameter
{
    FLinearColor Color;                                                               // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FLocalStencilEffectColorCurve : public FLocalStencilEffectMaterialParameter
{
    class UCurveLinearColor* Curve;                                                   // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FLocalStencilEffectMaterialParameter
{
    FName MaterialParameter;                                                          // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FLocalStencilEffectMesh : public FLocalStencilEffectMeshBase
{
    FTransform LastTransform;                                                         // 0x0030 (size: 0x30)

}; // Size: 0x60

struct FLocalStencilEffectMeshAttached : public FLocalStencilEffectMeshBase
{
    TWeakObjectPtr<class USceneComponent> ParentComponent;                            // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FLocalStencilEffectMeshBase
{
    class UStaticMeshComponent* MeshComponent;                                        // 0x0000 (size: 0x8)
    TArray<UMaterialInterface*> OriginalMaterials;                                    // 0x0008 (size: 0x10)
    TArray<UMaterialInstanceDynamic*> DynamicMaterials;                               // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FLocalStencilEffectParams
{
    FName StencilValueParameter;                                                      // 0x0000 (size: 0x8)
    FName FadeAlphaParameter;                                                         // 0x0008 (size: 0x8)
    FLocalStencilEffectScalar OutlineRadius;                                          // 0x0010 (size: 0xC)
    FLocalStencilEffectColor OutlineColor;                                            // 0x001C (size: 0x18)
    FLocalStencilEffectScalar OutlineColorAlpha;                                      // 0x0034 (size: 0xC)
    FLocalStencilEffectScalar OutlineColorAlphaPower;                                 // 0x0040 (size: 0xC)
    FLocalStencilEffectColor FillColor;                                               // 0x004C (size: 0x18)
    FLocalStencilEffectScalar FillColorAlpha;                                         // 0x0064 (size: 0xC)
    FLocalStencilEffectScalar FinalIntensityMod;                                      // 0x0070 (size: 0xC)
    FLocalStencilEffectScalar ObjectBottomFadeStart;                                  // 0x007C (size: 0xC)
    FLocalStencilEffectScalar ObjectBottomFadeFull;                                   // 0x0088 (size: 0xC)
    FLocalStencilEffectScalar ObjectBottomFadePower;                                  // 0x0094 (size: 0xC)
    FName ObjectMinMaxHeightParameter;                                                // 0x00A0 (size: 0x8)
    TArray<FLocalStencilEffectScalar> ExtraScalars;                                   // 0x00A8 (size: 0x10)
    TArray<FLocalStencilEffectColor> ExtraColors;                                     // 0x00B8 (size: 0x10)
    TArray<FLocalStencilEffectScalarCurve> ExtraScalarCurves;                         // 0x00C8 (size: 0x10)
    TArray<FLocalStencilEffectColorCurve> ExtraColorCurves;                           // 0x00D8 (size: 0x10)
    uint8 bSetStencilValue;                                                           // 0x00E8 (size: 0x1)
    uint8 bSetFadeAlphaParameter;                                                     // 0x00E8 (size: 0x1)
    uint8 bSetOutlineRadius;                                                          // 0x00E8 (size: 0x1)
    uint8 bSetOutlineColor;                                                           // 0x00E8 (size: 0x1)
    uint8 bSetOutlineAlpha;                                                           // 0x00E8 (size: 0x1)
    uint8 bSetOutlineAlphaPower;                                                      // 0x00E8 (size: 0x1)
    uint8 bSetFillColor;                                                              // 0x00E8 (size: 0x1)
    uint8 bSetFillAlpha;                                                              // 0x00E8 (size: 0x1)
    uint8 bSetFinalIntensityMod;                                                      // 0x00E9 (size: 0x1)
    uint8 bSetObjectBottomFadeStart;                                                  // 0x00E9 (size: 0x1)
    uint8 bSetObjectBottomFadeFull;                                                   // 0x00E9 (size: 0x1)
    uint8 bSetExtraScalars;                                                           // 0x00E9 (size: 0x1)
    uint8 bSetExtraColors;                                                            // 0x00E9 (size: 0x1)
    uint8 bSetExtraScalarCurves;                                                      // 0x00E9 (size: 0x1)
    uint8 bSetExtraColorCurves;                                                       // 0x00E9 (size: 0x1)
    uint8 bSetObjectBottomFadePower;                                                  // 0x00E9 (size: 0x1)
    uint8 bSetObjectMinMaxHeightParameter;                                            // 0x00EA (size: 0x1)

}; // Size: 0xF0

struct FLocalStencilEffectRotatingStencilValue
{
    int32 StencilValueMin;                                                            // 0x0000 (size: 0x4)
    int32 StencilValueMax;                                                            // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FLocalStencilEffectScalar : public FLocalStencilEffectMaterialParameter
{
    float Value;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FLocalStencilEffectScalarCurve : public FLocalStencilEffectMaterialParameter
{
    class UCurveFloat* Curve;                                                         // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FSaveAndOverridePrimitiveRenderCustomDepthOwner : public FSavePrimitiveRenderCustomDepthOwner
{
    uint32 StencilValueOverride;                                                      // 0x0010 (size: 0x4)
    uint8 bRenderCustomDepthOverride;                                                 // 0x0014 (size: 0x1)
    uint8 bOverridestencilValue;                                                      // 0x0014 (size: 0x1)
    uint8 bOverrideRenderCustomDepth;                                                 // 0x0014 (size: 0x1)

}; // Size: 0x18

struct FSavePrimitiveRenderCustomDepth
{
    uint32 StencilValue;                                                              // 0x0000 (size: 0x4)
    uint8 bRenderCustomDepth;                                                         // 0x0004 (size: 0x1)
    uint8 bManageVisibility;                                                          // 0x0004 (size: 0x1)
    uint8 bVisible;                                                                   // 0x0004 (size: 0x1)

}; // Size: 0x8

struct FSavePrimitiveRenderCustomDepthOwner : public FSavePrimitiveRenderCustomDepth
{
    TWeakObjectPtr<class UObject> Owner;                                              // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FStencilManagerCutsomDepthFX
{
    uint32 StencilValue;                                                              // 0x0000 (size: 0x4)
    FStencilRules StencilRules;                                                       // 0x0008 (size: 0x98)
    bool bRenderCustomDepth;                                                          // 0x00A0 (size: 0x1)

}; // Size: 0xA8

struct FStencilManagerEffectInfo
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FStencilManagerGroupName Group;                                                   // 0x0008 (size: 0x8)
    uint32 LegacyStencilValue;                                                        // 0x0010 (size: 0x4)
    EStencilManagerEffectPriority Priority;                                           // 0x0014 (size: 0x1)
    EStencilManagerPreferredEffect PreferredEffect;                                   // 0x0015 (size: 0x1)
    FLocalStencilEffect LocalDepthFX;                                                 // 0x0018 (size: 0x1D0)
    FStencilManagerSkinFX SkinFX;                                                     // 0x01E8 (size: 0x28)
    bool bDisableOverrides;                                                           // 0x0210 (size: 0x1)

}; // Size: 0x218

struct FStencilManagerEffectInfoAccessibilityOverride : public FStencilManagerEffectInfoOverride
{
    int32 HighContrastMode;                                                           // 0x0218 (size: 0x4)

}; // Size: 0x220

struct FStencilManagerEffectInfoActorOverrides
{
    class UStencilManagerMatchActor* Expression;                                      // 0x0000 (size: 0x8)
    TArray<FStencilManagerEffectInfoOverride> EffectOverrides;                        // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FStencilManagerEffectInfoOverride
{
    FStencilManagerEffectName Effect;                                                 // 0x0000 (size: 0x8)
    FStencilManagerGroupName GroupOverride;                                           // 0x0008 (size: 0x8)
    EStencilManagerPreferredEffect PreferredEffect;                                   // 0x0010 (size: 0x1)
    FLocalStencilEffect LocalDepthFX;                                                 // 0x0018 (size: 0x1D0)
    FStencilManagerSkinFX SkinFX;                                                     // 0x01E8 (size: 0x28)
    bool bUseGroupOverride;                                                           // 0x0210 (size: 0x1)

}; // Size: 0x218

struct FStencilManagerEffectName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FStencilManagerEnableInterfaceList
{
    TArray<TWeakObjectPtr<class UObject>> Interfaces;                                 // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FStencilManagerGroupName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FStencilManagerMPCGlobals
{
    float GlobalBrightnessMod;                                                        // 0x0000 (size: 0x4)
    float OutdoorsDaytimeBoost_DEPRICATED;                                            // 0x0004 (size: 0x4)
    bool bPlayerNearFadeDisable;                                                      // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FStencilManagerSkinFX
{
    TSubclassOf<class ASkinFXDefinition> SkinFX;                                      // 0x0000 (size: 0x8)
    FStencilManagerSkinFXColor ForceEmissiveColor;                                    // 0x0008 (size: 0x18)
    bool bForceEmissive;                                                              // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FStencilManagerSkinFXColor
{
    FName MaterialParameter;                                                          // 0x0000 (size: 0x8)
    FLinearColor Color;                                                               // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FStencilManagerTrackActor
{
    FName Effect;                                                                     // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FStencilManagerTrackActorLocalStencil : public FStencilManagerTrackActorStencilBase
{
    FLocalStencilEffect DepthFX;                                                      // 0x0060 (size: 0x1D0)
    class ULocalStencilComponentBase* LocalStencilComponent;                          // 0x0230 (size: 0x8)

}; // Size: 0x238

struct FStencilManagerTrackActorSkinFX : public FStencilManagerTrackActor
{
    FStencilManagerSkinFX SkinFX;                                                     // 0x0010 (size: 0x28)
    TWeakObjectPtr<class USkinFXComponent> SkinFXComponent;                           // 0x0038 (size: 0x8)

}; // Size: 0x40

struct FStencilManagerTrackActorStencil : public FStencilManagerTrackActorStencilBase
{
    FStencilManagerCutsomDepthFX DepthFX;                                             // 0x0060 (size: 0xA8)

}; // Size: 0x108

struct FStencilManagerTrackActorStencilBase : public FStencilManagerTrackActor
{
    TMap<TWeakObjectPtr<class UPrimitiveComponent>, FSavePrimitiveRenderCustomDepth> OriginalValues; // 0x0010 (size: 0x50)

}; // Size: 0x60

struct FStencilPrimitiveClassFilter
{
    TArray<TSoftClassPtr<UPrimitiveComponent>> PrimitiveClasses;                      // 0x0000 (size: 0x10)
    EStencilRule Rule;                                                                // 0x0010 (size: 0x1)
    bool bIncludeSubclasses;                                                          // 0x0011 (size: 0x1)
    FName IgnoreTag;                                                                  // 0x0014 (size: 0x8)

}; // Size: 0x20

struct FStencilPrimitiveFilter
{
    TArray<FName> Primitives;                                                         // 0x0000 (size: 0x10)
    EStencilRule Rule;                                                                // 0x0010 (size: 0x1)
    EStencilFilterPrimitiveMatchMode MatchMode;                                       // 0x0011 (size: 0x1)

}; // Size: 0x18

struct FStencilPrimitiveTagRules
{
    TArray<FName> DoNotStencil;                                                       // 0x0000 (size: 0x10)
    TArray<FName> StencilOnly;                                                        // 0x0010 (size: 0x10)
    TArray<FName> ConditionalStencil;                                                 // 0x0020 (size: 0x10)
    TArray<FName> ShowOnStencil;                                                      // 0x0030 (size: 0x10)
    TArray<FName> HideOnStencil;                                                      // 0x0040 (size: 0x10)

}; // Size: 0x50

struct FStencilPrimitiveTypeRules
{
    EStencilRulesTypeMode Static;                                                     // 0x0000 (size: 0x1)
    EStencilRulesTypeMode Skeletal;                                                   // 0x0001 (size: 0x1)
    EStencilRulesTypeMode Instanced;                                                  // 0x0002 (size: 0x1)
    EStencilRulesTypeMode Spline;                                                     // 0x0003 (size: 0x1)
    EStencilRulesTypeMode Moveable;                                                   // 0x0004 (size: 0x1)
    EStencilRulesTypeMode Stationary;                                                 // 0x0005 (size: 0x1)
    EStencilRulesTypeMode ReceivesDecals;                                             // 0x0006 (size: 0x1)
    EStencilRulesTypeMode ReceivesWeatherDecals;                                      // 0x0007 (size: 0x1)
    EStencilRulesTypeMode RenderCustomDepth;                                          // 0x0008 (size: 0x1)

}; // Size: 0x9

struct FStencilRules
{
    FStencilPrimitiveTagRules TagFilter;                                              // 0x0000 (size: 0x50)
    FStencilPrimitiveTypeRules TypeFilter;                                            // 0x0050 (size: 0x9)
    FStencilPrimitiveFilter PrimitiveFilter;                                          // 0x0060 (size: 0x18)
    FStencilPrimitiveClassFilter PrimitiveClassFilter;                                // 0x0078 (size: 0x20)

}; // Size: 0x98

struct FStencilValueRenderCustomDepth
{
    int32 StencilValue;                                                               // 0x0000 (size: 0x4)
    bool bRenderCustomDepth;                                                          // 0x0004 (size: 0x1)
    bool bOverridestencilValue;                                                       // 0x0005 (size: 0x1)
    bool bOverrideRenderCustomDepth;                                                  // 0x0006 (size: 0x1)

}; // Size: 0x8

struct FStencilValueRenderCustomDepthFilter
{
    TArray<FName> Tags;                                                               // 0x0000 (size: 0x10)
    EStencilValueRenderCustomDepthRule Rule;                                          // 0x0010 (size: 0x1)
    bool bExcludeFX;                                                                  // 0x0011 (size: 0x1)

}; // Size: 0x18

class AStencilManagerSingleton : public AActor
{
    class UStencilManagerSettings* Settings;                                          // 0x0248 (size: 0x8)
    class UStencilManagerExternalControls* ExternalControls;                          // 0x0250 (size: 0x8)
    TArray<FName> DisabledGroups;                                                     // 0x0258 (size: 0x10)
    FStencilManagerEnableInterfaceList EnableInterfaces;                              // 0x0268 (size: 0x10)
    TArray<UObject*> HardReferences;                                                  // 0x0278 (size: 0x10)
    TMap<TWeakObjectPtr<class AActor>, FStencilManagerTrackActorStencil> LegacyStencilActors; // 0x0288 (size: 0x50)
    TMap<TWeakObjectPtr<class AActor>, FStencilManagerTrackActorLocalStencil> StencilLocalActors; // 0x02D8 (size: 0x50)
    TMap<TWeakObjectPtr<class AActor>, FStencilManagerTrackActorSkinFX> SkinFXActors; // 0x0328 (size: 0x50)
    TMap<TWeakObjectPtr<class AActor>, FStencilManagerTrackActorStencil> StencilMaskActors; // 0x0378 (size: 0x50)
    TMap<TWeakObjectPtr<class AActor>, FStencilManagerTrackActorStencil> AutoStencilMaskActors; // 0x03C8 (size: 0x50)
    TMap<TWeakObjectPtr<class UPrimitiveComponent>, FSavePrimitiveRenderCustomDepthOwner> ExternalLocks; // 0x0418 (size: 0x50)
    float StencilBlend;                                                               // 0x04B8 (size: 0x4)
    bool bUpdatedStencilBlend;                                                        // 0x04BC (size: 0x1)
    FStencilManagerMPCGlobals MPCGlobals;                                             // 0x04C0 (size: 0xC)
    TArray<FName> ConsoleDisabledGroups;                                              // 0x04D0 (size: 0x10)
    bool bConsoleDisableStencil;                                                      // 0x04E0 (size: 0x1)
    bool bDisableStencil;                                                             // 0x04E1 (size: 0x1)

    void SetStencilPlayerNearFadeDisable(class UObject* WorldContextObject, bool bPlayerNearFadeDisable);
    void SetStencilBlend(class UObject* WorldContextObject, float blendVal);
    void SetOutdoorsDaytimeBoost(class UObject* WorldContextObject, float boostVal);
}; // Size: 0x4E8

class IStencilManagerEnableInterface : public IInterface
{
}; // Size: 0x28

class ULocalStencilAutoStartComponent : public ULocalStencilComponent
{
    FLocalStencilEffect AutoStartEffect;                                              // 0x0350 (size: 0x1D0)
    bool bStartOnBeginPlay;                                                           // 0x0520 (size: 0x1)

    void LocalStencilEffectStart();
}; // Size: 0x530

class ULocalStencilBoundsHintComponent : public ULocalStencilBoundsHintComponentBase
{
    ELocalStencilBoundsHintMode Mode;                                                 // 0x0218 (size: 0x1)
    bool bIgnoreVisibility;                                                           // 0x0219 (size: 0x1)
    bool bEnabled;                                                                    // 0x021A (size: 0x1)

}; // Size: 0x220

class ULocalStencilBoundsHintComponentBase : public USceneComponent
{
}; // Size: 0x220

class ULocalStencilComponent : public ULocalStencilComponentBase
{
    FLocalStencilEffectMesh EffectMesh;                                               // 0x02F0 (size: 0x60)

}; // Size: 0x350

class ULocalStencilComponentBase : public UActorComponent
{
    class UStaticMesh* Mesh;                                                          // 0x00D0 (size: 0x8)
    float MeshScaleFactor;                                                            // 0x00D8 (size: 0x4)
    int32 TranslucentSortPriority;                                                    // 0x00DC (size: 0x4)
    bool bSetTranslucentSortPriority;                                                 // 0x00E0 (size: 0x1)
    FLocalStencilEffect CurrentEffect;                                                // 0x00E8 (size: 0x1D0)
    FBox WorldObjectBounds;                                                           // 0x02B8 (size: 0x1C)
    float Age;                                                                        // 0x02D4 (size: 0x4)
    float FadeInAge;                                                                  // 0x02D8 (size: 0x4)
    float FadeOutAge;                                                                 // 0x02DC (size: 0x4)
    ELocalStencilMaterialMode MaterialMode;                                           // 0x02E0 (size: 0x1)
    bool bEffectActive;                                                               // 0x02E1 (size: 0x1)
    bool bStencilManagerLock;                                                         // 0x02E2 (size: 0x1)
    bool bFadingOut;                                                                  // 0x02E3 (size: 0x1)

    void StartLocalStencilEffect(FLocalStencilEffect Effect);
    void LocalStencilEffectIsRunning(bool& bIsRunning, FLocalStencilEffect& RunningEffect);
    void EndLocalStencilEffect();
    void ActorStartLocalStencilEffect(class AActor* Actor, FLocalStencilEffect Effect, bool& Success);
    void ActorLocalStencilEffectIsRunning(class AActor* Actor, bool& bIsRunning, FLocalStencilEffect& RunningEffect);
    void ActorEndLocalStencilEffect(class AActor* Actor, bool& Success);
}; // Size: 0x2E8

class ULocalStencilComponentMultiMesh : public ULocalStencilComponentBase
{
    TArray<FLocalStencilEffectMeshAttached> EffectMeshes;                             // 0x02E8 (size: 0x10)

}; // Size: 0x2F8

class ULocalStencilComponentOrientCamera : public ULocalStencilComponent
{
    float MeshNearClipTweak;                                                          // 0x0350 (size: 0x4)

}; // Size: 0x360

class ULocalStencilEffectActorOverrides : public UDataAsset
{
    TArray<FLocalStencilEffectActorOverride> GeneralActorOverrides;                   // 0x0030 (size: 0x10)
    TArray<FLocalStencilEffectActorOverrideList> EffectOverrides;                     // 0x0040 (size: 0x10)

    void Validate();
}; // Size: 0x50

class ULocalStencilEffectDelegatedActorExtraCurveParameters : public ULocalStencilEffectDelegatedActorOverrideFiltered
{
    TArray<FLocalStencilEffectScalarCurve> ExtraScalarCurves;                         // 0x0038 (size: 0x10)
    TArray<FLocalStencilEffectColorCurve> ExtraColorCurves;                           // 0x0048 (size: 0x10)
    uint8 bSetExtraScalarCurves;                                                      // 0x0058 (size: 0x1)
    uint8 bSetExtraColorCurves;                                                       // 0x0058 (size: 0x1)

}; // Size: 0x60

class ULocalStencilEffectDelegatedActorExtraParameters : public ULocalStencilEffectDelegatedActorOverrideFiltered
{
    TArray<FLocalStencilEffectScalar> ExtraScalars;                                   // 0x0038 (size: 0x10)
    TArray<FLocalStencilEffectColor> ExtraColors;                                     // 0x0048 (size: 0x10)
    uint8 bSetExtraScalars;                                                           // 0x0058 (size: 0x1)
    uint8 bSetExtraColors;                                                            // 0x0058 (size: 0x1)

}; // Size: 0x60

class ULocalStencilEffectDelegatedActorOverride : public UObject
{
}; // Size: 0x28

class ULocalStencilEffectDelegatedActorOverrideBottomFade : public ULocalStencilEffectDelegatedActorOverrideFiltered
{
    class UMaterialInterface* OverrideMaterial;                                       // 0x0038 (size: 0x8)
    float ObjectBottomFadeStart;                                                      // 0x0040 (size: 0x4)
    float ObjectBottomFadeFull;                                                       // 0x0044 (size: 0x4)
    float ObjectBottomFadePower;                                                      // 0x0048 (size: 0x4)
    uint8 bSetObjectBottomFadeStart;                                                  // 0x004C (size: 0x1)
    uint8 bSetObjectBottomFadeFull;                                                   // 0x004C (size: 0x1)
    uint8 bSetObjectBottomFadePower;                                                  // 0x004C (size: 0x1)

}; // Size: 0x50

class ULocalStencilEffectDelegatedActorOverrideBoundsMethod : public ULocalStencilEffectDelegatedActorOverrideFiltered
{
    ELocalStencilBoundsMethod BoundsMethod;                                           // 0x0038 (size: 0x1)

}; // Size: 0x40

class ULocalStencilEffectDelegatedActorOverrideClassAndMaterial : public ULocalStencilEffectDelegatedActorOverrideFiltered
{
    TSubclassOf<class ULocalStencilComponentBase> OverrideClass;                      // 0x0038 (size: 0x8)
    class UMaterialInterface* OverrideMaterial;                                       // 0x0040 (size: 0x8)

}; // Size: 0x48

class ULocalStencilEffectDelegatedActorOverrideEverything : public ULocalStencilEffectDelegatedActorOverrideFiltered
{
    FLocalStencilEffectActorOverrideParameters Parameters;                            // 0x0038 (size: 0x1C8)

}; // Size: 0x200

class ULocalStencilEffectDelegatedActorOverrideFade : public ULocalStencilEffectDelegatedActorOverrideFiltered
{
    float FadeInTime;                                                                 // 0x0038 (size: 0x4)
    float FadeOutTime;                                                                // 0x003C (size: 0x4)
    uint8 bOverride_FadeInTime;                                                       // 0x0040 (size: 0x1)
    uint8 bOverride_FadeOutTime;                                                      // 0x0040 (size: 0x1)

}; // Size: 0x48

class ULocalStencilEffectDelegatedActorOverrideFiltered : public ULocalStencilEffectDelegatedActorOverride
{
    FStencilManagerEffectName Effect;                                                 // 0x0028 (size: 0x8)
    bool bFilterByEffectName;                                                         // 0x0030 (size: 0x1)

}; // Size: 0x38

class ULocalStencilEffectDelegatedActorOverrideOverdraw : public ULocalStencilEffectDelegatedActorOverrideFiltered
{
    float MeshScaleFactor;                                                            // 0x0038 (size: 0x4)
    FVector MeshInflateBounds;                                                        // 0x003C (size: 0xC)
    ELocalStencilBoundsMethod BoundsMethod;                                           // 0x0048 (size: 0x1)
    uint8 bOverride_MeshScaleFactor;                                                  // 0x0049 (size: 0x1)
    uint8 bOverride_MeshInflateBounds;                                                // 0x0049 (size: 0x1)
    uint8 bOverride_BoundsMethod;                                                     // 0x0049 (size: 0x1)

}; // Size: 0x50

class ULocalStencilEffectDelegatedActorOverrideParameters : public ULocalStencilEffectDelegatedActorOverrideFiltered
{
    class UMaterialInterface* OverrideMaterial;                                       // 0x0038 (size: 0x8)
    FLocalStencilEffectParams Parameters;                                             // 0x0040 (size: 0xF0)

}; // Size: 0x130

class ULocalStencilEffectDelegatedActorOverrideRadius : public ULocalStencilEffectDelegatedActorOverrideFiltered
{
    float OutlineRadius;                                                              // 0x0038 (size: 0x4)

}; // Size: 0x40

class ULocalStencilEffectDelegatedActorOverrideRadiusAlpha : public ULocalStencilEffectDelegatedActorOverrideFiltered
{
    float OutlineRadius;                                                              // 0x0038 (size: 0x4)
    float OutlineColorAlpha;                                                          // 0x003C (size: 0x4)
    float OutlineColorAlphaPower;                                                     // 0x0040 (size: 0x4)
    float FinalIntensityMod;                                                          // 0x0044 (size: 0x4)
    uint8 bSetOutlineRadius;                                                          // 0x0048 (size: 0x1)
    uint8 bSetOutlineAlpha;                                                           // 0x0048 (size: 0x1)
    uint8 bSetOutlineAlphaPower;                                                      // 0x0048 (size: 0x1)
    uint8 bSetFinalIntensityMod;                                                      // 0x0048 (size: 0x1)

}; // Size: 0x50

class ULocalStencilEffectDelegatedForcePlayerCustomDepth : public ULocalStencilEffectDelegatedActorOverrideFiltered
{
    bool bForcePlayerCustomDepth;                                                     // 0x0038 (size: 0x1)

}; // Size: 0x40

class UStencilManager : public UBlueprintFunctionLibrary
{

    void UnlockForStencil(class UObject* WorldContextObject, class UObject* LockOwner, class UPrimitiveComponent* Component, bool& bSuccess, bool bRestore);
    void UnlockAllForStencil(class UObject* WorldContextObject, class UObject* LockOwner, bool& bSuccess, bool bRestore);
    void StencilGroupEnabled(class UObject* WorldContextObject, FName Group);
    void StencilEnabled(class UObject* WorldContextObject);
    void SetStencilValueRenderCustomDepth(class UPrimitiveComponent* PrimitiveComponent, FStencilValueRenderCustomDepth StencilValueRenderCustomDepth);
    void SetStencilValueAndRenderCustomDepth(class UPrimitiveComponent* PrimitiveComponent, int32 StencilValue, bool bRenderCustomDepth);
    void SetStencilValue(class UPrimitiveComponent* PrimitiveComponent, int32 StencilValue);
    void SetStencilEffect(class AActor* InTarget, FName StencilEffect, bool bFlag);
    void SetStencil(class AActor* InTarget, uint8 StencilValue, bool bFlag);
    void SetRenderCustomDepth(class UPrimitiveComponent* PrimitiveComponent, bool bRenderCustomDepth);
    void SetActorStencilValueRenderCustomDepth(class AActor* Actor, FStencilValueRenderCustomDepth StencilValueRenderCustomDepth);
    void SetActorStencilValueAndRenderCustomDepth(class AActor* Actor, int32 StencilValue, bool bRenderCustomDepth);
    void SetActorStencilValue(class AActor* Actor, int32 StencilValue);
    void SetActorRenderCustomDepth(class AActor* Actor, bool bRenderCustomDepth);
    void LockOwnerForStencil(class UObject* WorldContextObject, class UPrimitiveComponent* Component, class UObject*& Owner);
    void LockForStencil(class UObject* WorldContextObject, class UObject* LockOwner, class UPrimitiveComponent* Component, int32 StencilValue, bool& bSuccess, bool bRenderCustomDepth);
    void LockAllForStencil(class UObject* WorldContextObject, class UObject* LockOwner, class AActor* Actor, int32 StencilValue, bool& bSuccess, bool bRenderCustomDepth);
    void IsLockedForStencil(class UObject* WorldContextObject, class UPrimitiveComponent* Component, bool& bLocked);
    void GetStencilManager(const class UObject* WorldContextObject);
    void GetCurrentStencilEffect(class AActor* InTarget, FName& StencilEffect);
    void EnableStencilGroups(class UObject* WorldContextObject, TArray<FName> Groups, bool bEnable);
    void EnableStencilGroup(class UObject* WorldContextObject, FName Group, bool bEnable);
    void EnableStencil(class UObject* WorldContextObject, bool bEnable);
    void DisableStencilGroups(class UObject* WorldContextObject, TArray<FName> Groups);
    void DisableStencilGroup(class UObject* WorldContextObject, FName Group);
}; // Size: 0x28

class UStencilManagerAccessibilityOverrides : public UDataAsset
{
    TArray<FStencilManagerEffectInfoAccessibilityOverride> AccessibilityOverrides;    // 0x0030 (size: 0x10)

}; // Size: 0x40

class UStencilManagerDynamicLock : public UObject
{
    TWeakObjectPtr<class AStencilManagerSingleton> StencilManager;                    // 0x0028 (size: 0x8)
    int32 Priority;                                                                   // 0x0030 (size: 0x4)
    uint32 LastUsedStencilValue;                                                      // 0x0034 (size: 0x4)

}; // Size: 0x38

class UStencilManagerExternalControl : public UObject
{
}; // Size: 0x28

class UStencilManagerExternalControlAnd : public UStencilManagerExternalControlLogicList
{
}; // Size: 0x38

class UStencilManagerExternalControlFalse : public UStencilManagerExternalControl
{
}; // Size: 0x28

class UStencilManagerExternalControlLogicList : public UStencilManagerExternalControl
{
    TArray<UStencilManagerExternalControl*> Controls;                                 // 0x0028 (size: 0x10)

}; // Size: 0x38

class UStencilManagerExternalControlNot : public UStencilManagerExternalControl
{
    class UStencilManagerExternalControl* Control;                                    // 0x0028 (size: 0x8)

}; // Size: 0x30

class UStencilManagerExternalControlOr : public UStencilManagerExternalControlLogicList
{
}; // Size: 0x38

class UStencilManagerExternalControlTrue : public UStencilManagerExternalControl
{
}; // Size: 0x28

class UStencilManagerExternalControls : public UDataAsset
{
    class UStencilManagerExternalControl* SystemEnable;                               // 0x0030 (size: 0x8)
    TMap<FName, UStencilManagerExternalControl*> GroupEnable;                         // 0x0038 (size: 0x50)

}; // Size: 0x88

class UStencilManagerExternalGroupControl : public UStencilManagerExternalControl
{
}; // Size: 0x28

class UStencilManagerExternalSystemControl : public UStencilManagerExternalControl
{
}; // Size: 0x28

class UStencilManagerMatchActor : public UObject
{
}; // Size: 0x28

class UStencilManagerMatchActorAND : public UStencilManagerMatchActor
{
    TArray<UStencilManagerMatchActor*> Expressions;                                   // 0x0028 (size: 0x10)

}; // Size: 0x38

class UStencilManagerMatchActorBounds : public UStencilManagerMatchActor
{
    float Radius;                                                                     // 0x0028 (size: 0x4)
    bool bIncludeChildActors;                                                         // 0x002C (size: 0x1)

}; // Size: 0x30

class UStencilManagerMatchActorClass : public UStencilManagerMatchActor
{
    TSoftClassPtr<AActor> ActorClass;                                                 // 0x0028 (size: 0x28)
    bool bAllowSubclasses;                                                            // 0x0050 (size: 0x1)

}; // Size: 0x58

class UStencilManagerMatchActorFalse : public UStencilManagerMatchActor
{
}; // Size: 0x28

class UStencilManagerMatchActorHasChildClass : public UStencilManagerMatchActor
{
    TSoftClassPtr<AActor> ChildClass;                                                 // 0x0028 (size: 0x28)
    bool bAllowSubclasses;                                                            // 0x0050 (size: 0x1)

}; // Size: 0x58

class UStencilManagerMatchActorHasComponent : public UStencilManagerMatchActor
{
    TSoftClassPtr<UActorComponent> ComponentClass;                                    // 0x0028 (size: 0x28)

}; // Size: 0x50

class UStencilManagerMatchActorHasStaticMesh : public UStencilManagerMatchActor
{
    TSoftObjectPtr<class UStaticMesh> Mesh;                                           // 0x0028 (size: 0x28)
    bool bIncludeChildActors;                                                         // 0x0050 (size: 0x1)

}; // Size: 0x58

class UStencilManagerMatchActorHasTag : public UStencilManagerMatchActor
{
    FName Tag;                                                                        // 0x0028 (size: 0x8)
    bool bIncludeChildActors;                                                         // 0x0030 (size: 0x1)

}; // Size: 0x38

class UStencilManagerMatchActorIF : public UStencilManagerMatchActor
{
    class UStencilManagerMatchActor* Expression;                                      // 0x0028 (size: 0x8)
    class UStencilManagerMatchActor* ExpressionTrue;                                  // 0x0030 (size: 0x8)
    class UStencilManagerMatchActor* ExpressionFalse;                                 // 0x0038 (size: 0x8)

}; // Size: 0x40

class UStencilManagerMatchActorLevelStartsWith : public UStencilManagerMatchActorNameStartsWith
{
}; // Size: 0x38

class UStencilManagerMatchActorMovable : public UStencilManagerMatchActor
{
}; // Size: 0x28

class UStencilManagerMatchActorNOT : public UStencilManagerMatchActor
{
    class UStencilManagerMatchActor* Expression;                                      // 0x0028 (size: 0x8)

}; // Size: 0x30

class UStencilManagerMatchActorName : public UStencilManagerMatchActor
{
    bool bIgnoreCase;                                                                 // 0x0028 (size: 0x1)

}; // Size: 0x30

class UStencilManagerMatchActorNameContains : public UStencilManagerMatchActorName
{
    FName CONTAINS;                                                                   // 0x0030 (size: 0x8)

}; // Size: 0x38

class UStencilManagerMatchActorNameStartsWith : public UStencilManagerMatchActorName
{
    FName StartOfName;                                                                // 0x0030 (size: 0x8)

}; // Size: 0x38

class UStencilManagerMatchActorOR : public UStencilManagerMatchActor
{
    TArray<UStencilManagerMatchActor*> Expressions;                                   // 0x0028 (size: 0x10)

}; // Size: 0x38

class UStencilManagerMatchActorRadiusGreaterThan : public UStencilManagerMatchActorBounds
{
}; // Size: 0x30

class UStencilManagerMatchActorRadiusLessThan : public UStencilManagerMatchActorBounds
{
}; // Size: 0x30

class UStencilManagerMatchActorStationary : public UStencilManagerMatchActorMovable
{
}; // Size: 0x28

class UStencilManagerMatchActorTrue : public UStencilManagerMatchActor
{
}; // Size: 0x28

class UStencilManagerSettings : public UDataAsset
{
    TArray<UMaterialInterface*> StencilPostProcessingMaterials;                       // 0x0030 (size: 0x10)
    class UMaterialInterface* PreferredStencilPostProcessingMaterial;                 // 0x0040 (size: 0x8)
    bool bForcePreferredStencilPostProcessingMaterial;                                // 0x0048 (size: 0x1)
    class UMaterialParameterCollection* MaterialParameterCollection;                  // 0x0050 (size: 0x8)
    FStencilManagerMPCGlobals MaterialParameterGlobals;                               // 0x0058 (size: 0xC)
    TArray<FName> Groups;                                                             // 0x0068 (size: 0x10)
    TArray<FStencilManagerEffectInfo> EffectsList;                                    // 0x0078 (size: 0x10)
    class UStencilManagerAccessibilityOverrides* AccessibilityOverrides;              // 0x0088 (size: 0x8)
    class UStencilManagerWholeActorOverrides* WholeActorOverrides;                    // 0x0090 (size: 0x8)
    FStencilPrimitiveTagRules DefaultLocalStencilTagRules;                            // 0x0098 (size: 0x50)
    class ULocalStencilEffectActorOverrides* LocalStencilFXOverrides;                 // 0x00E8 (size: 0x8)

}; // Size: 0xF0

class UStencilManagerWholeActorOverrides : public UDataAsset
{
    TArray<FStencilManagerEffectInfoActorOverrides> WholeActorOverrides;              // 0x0030 (size: 0x10)

    void Validate();
}; // Size: 0x40

#endif
