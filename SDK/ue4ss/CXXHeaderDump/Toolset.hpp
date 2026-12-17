#ifndef UE4SS_SDK_Toolset_HPP
#define UE4SS_SDK_Toolset_HPP

#include "Toolset_enums.hpp"

struct FLEDFadeEffectProperty
{
    float FadeTime;                                                                   // 0x0000 (size: 0x4)
    FColor FadeToRGB;                                                                 // 0x0004 (size: 0x4)

}; // Size: 0x40

class ATool : public AActor
{
    bool bUseEffectsOnTool;                                                           // 0x0248 (size: 0x1)
    float EffectsTimeIn;                                                              // 0x024C (size: 0x4)
    float EffectsTimeOut;                                                             // 0x0250 (size: 0x4)
    TArray<UToolEffectData*> ActivateEffects;                                         // 0x0258 (size: 0x10)
    TArray<UToolEffectData*> DeactivateEffects;                                       // 0x0268 (size: 0x10)
    FName AttachSocket;                                                               // 0x0278 (size: 0x8)
    class UAkAudioEvent* EquipSfx;                                                    // 0x0280 (size: 0x8)
    class UAkAudioEvent* UnequipSfx;                                                  // 0x0288 (size: 0x8)
    FBTCustomAction ToolEquipAction;                                                  // 0x0290 (size: 0xC)

    void GetUltimateOwner();
    void GetToolRecord();
    void GetOurToolSetComponent();
    void DeactivationFx();
    void DeactivationComplete();
    void BlueprintDeactivate();
    void BlueprintActivate();
    void ActivateFx();
}; // Size: 0x2E0

class ULEDEffects : public UActorComponent
{
    TArray<ULEDFadeEffect*> faders;                                                   // 0x00E0 (size: 0x10)
    class ULEDFadeEffect* BaseLEDFadeEffect;                                          // 0x00F0 (size: 0x8)

    void SetColor(const int32& ControllerId, const FColor& Color);
    void ResetLED(const int32& ControllerId);
    void ResetAll();
    void GetActiveColor(FColor& Color);
}; // Size: 0x148

class ULEDFadeEffect : public UObject
{
    TArray<FLEDFadeEffectProperty> FadeEffectProperties;                              // 0x0028 (size: 0x10)
    bool loop;                                                                        // 0x0038 (size: 0x1)
    bool SetOnEnd;                                                                    // 0x0039 (size: 0x1)

}; // Size: 0x48

class UToolAsset_Ammo : public UDataAsset
{
    FString m_ammoUpgrade;                                                            // 0x0030 (size: 0x10)
    int32 m_clipSize;                                                                 // 0x0040 (size: 0x4)
    bool m_autoReload;                                                                // 0x0044 (size: 0x1)
    float m_reloadDelay;                                                              // 0x0048 (size: 0x4)
    class UAkAudioEvent* m_reloadSfx;                                                 // 0x0050 (size: 0x8)
    class UAnimMontage* m_reloadAnim;                                                 // 0x0058 (size: 0x8)
    bool m_limitedAmmo;                                                               // 0x0060 (size: 0x1)
    int32 m_startingAmmo;                                                             // 0x0064 (size: 0x4)
    int32 m_maxAmmo;                                                                  // 0x0068 (size: 0x4)
    class UAkAudioEvent* m_emptySfx;                                                  // 0x0070 (size: 0x8)

}; // Size: 0x78

class UToolEffectData : public UDataAsset
{
    EToolEffectType EffectType;                                                       // 0x0030 (size: 0x1)
    class UCurveFloat* GraphCurveFloat;                                               // 0x0038 (size: 0x8)
    float BaseScale;                                                                  // 0x0040 (size: 0x4)

}; // Size: 0x48

class UToolManager : public UObject
{
    TArray<TWeakObjectPtr<class ATool>> ToolList;                                     // 0x0030 (size: 0x10)

}; // Size: 0x40

class UToolRecord : public UDataAsset
{
    FName LookupName;                                                                 // 0x0030 (size: 0x8)
    FName LockName;                                                                   // 0x0038 (size: 0x8)
    TArray<FInputContextWithType> Contexts;                                           // 0x0040 (size: 0x10)

}; // Size: 0x50

class UToolSetComponent : public UActorComponent
{
    TArray<UToolRecord*> ToolRecords;                                                 // 0x00D0 (size: 0x10)
    FToolSetComponentOnActiveToolChanged OnActiveToolChanged;                         // 0x00E0 (size: 0x10)
    void OnActiveToolChanged(class ATool* Activated, class ATool* Deactivated);
    TMap<UToolRecord*, ATool*> SpawnedToolsMap;                                       // 0x0100 (size: 0x50)

    void StartSettingWhitelistedTools(const TArray<UToolRecord*>& InTools, EStandardManagedPriority InPriority, const class UObject* InProvider);
    void StartSettingBlacklistedTools(const TArray<UToolRecord*>& InTools, EStandardManagedPriority InPriority, const class UObject* InProvider);
    void SetAttachmentParent(class USceneComponent* InOwnerMesh);
    void OnActiveToolChanged__DelegateSignature(class ATool* Activated, class ATool* Deactivated);
    void IsToolUsageAllowed(const class UToolRecord* ToolRecord);
    void GetToolRecords();
    void GetToolRecordIndex(const class UToolRecord* ToolRecord);
    void GetToolRecordByName(const FName Name);
    void GetAttachmentParent();
    void GetActiveToolRecordIndex();
    void GetActiveTool();
    void FinishSettingWhitelistedTools(EStandardManagedPriority InPriority, const class UObject* InProvider);
    void FinishSettingBlacklistedTools(EStandardManagedPriority InPriority, const class UObject* InProvider);
    void ClearActiveTool();
    void AsyncLoadToolByName(const FName Name);
    void AddToolToRecords(class UToolRecord* NewRecord);
    void ActivateToolByName(const FName Name);
    void ActivateTool(class UToolRecord* ToolRecord);
    void ActivateExistingTool(class ATool* Tool);
}; // Size: 0x3B0

class UToolType : public UActorComponent
{
    float m_autoEquipTimeout;                                                         // 0x00D0 (size: 0x4)

}; // Size: 0xD8

class UTriggerEffect : public UObject
{
    TriggerModeEnum TriggerMode;                                                      // 0x0028 (size: 0x1)
    bool RightTrigger;                                                                // 0x0029 (size: 0x1)
    bool LeftTrigger;                                                                 // 0x002A (size: 0x1)
    uint8 WeaponStartPosition;                                                        // 0x002B (size: 0x1)
    uint8 WeaponEndPosition;                                                          // 0x002C (size: 0x1)
    uint8 WeaponStrength;                                                             // 0x002D (size: 0x1)
    uint8 VibrationPosition;                                                          // 0x002E (size: 0x1)
    uint8 VibrationFrequency;                                                         // 0x002F (size: 0x1)
    uint8 VibrationAmplitude;                                                         // 0x0030 (size: 0x1)
    uint8 FeedbackPosition;                                                           // 0x0031 (size: 0x1)
    uint8 FeedbackStrength;                                                           // 0x0032 (size: 0x1)

    void MarkForUpdate();
}; // Size: 0x48

class UTriggerEffectManager : public UObject
{
    class UTriggerEffect* InactiveTriggerEffect;                                      // 0x0030 (size: 0x8)
    TArray<UTriggerEffect*> TriggerEffectStack;                                       // 0x0038 (size: 0x10)

    void ResumeTriggerEffects();
    void PauseTriggerEffects();
    void DeactivateTriggerEffect(class UTriggerEffect* TriggerEffect, int32 ControllerId);
    void ActivateTriggerEffect(class UTriggerEffect* TriggerEffect, int32 ControllerId);
}; // Size: 0x48

#endif
