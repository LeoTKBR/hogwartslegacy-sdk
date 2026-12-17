#ifndef UE4SS_SDK_AkAudio_HPP
#define UE4SS_SDK_AkAudio_HPP

#include "AkAudio_enums.hpp"

struct FAKWaapiJsonObject
{
}; // Size: 0x10

struct FAkAcousticSurface
{
    uint32 Texture;                                                                   // 0x0000 (size: 0x4)
    float Occlusion;                                                                  // 0x0004 (size: 0x4)
    FString Name;                                                                     // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FAkAcousticTextureParams
{
    FVector4 AbsorptionValues;                                                        // 0x0000 (size: 0x10)

}; // Size: 0x20

struct FAkAdvancedInitializationSettings
{
    uint32 IO_MemorySize;                                                             // 0x0000 (size: 0x4)
    uint32 IO_Granularity;                                                            // 0x0004 (size: 0x4)
    float TargetAutoStreamBufferLength;                                               // 0x0008 (size: 0x4)
    bool UseStreamCache;                                                              // 0x000C (size: 0x1)
    uint32 MaximumPinnedBytesInCache;                                                 // 0x0010 (size: 0x4)
    bool EnableGameSyncPreparation;                                                   // 0x0014 (size: 0x1)
    uint32 ContinuousPlaybackLookAhead;                                               // 0x0018 (size: 0x4)
    uint32 MonitorQueuePoolSize;                                                      // 0x001C (size: 0x4)
    uint32 MaximumHardwareTimeoutMs;                                                  // 0x0020 (size: 0x4)
    bool DebugOutOfRangeCheckEnabled;                                                 // 0x0024 (size: 0x1)
    float DebugOutOfRangeLimit;                                                       // 0x0028 (size: 0x4)

}; // Size: 0x2C

struct FAkAdvancedInitializationSettingsWithMultiCoreRendering : public FAkAdvancedInitializationSettings
{
    bool EnableMultiCoreRendering;                                                    // 0x002C (size: 0x1)

}; // Size: 0x30

struct FAkAndroidAdvancedInitializationSettings : public FAkAdvancedInitializationSettingsWithMultiCoreRendering
{
    uint32 AudioAPI;                                                                  // 0x0030 (size: 0x4)
    bool RoundFrameSizeToHardwareSize;                                                // 0x0034 (size: 0x1)

}; // Size: 0x38

struct FAkAudioSession
{
    EAkAudioSessionCategory AudioSessionCategory;                                     // 0x0000 (size: 0x4)
    uint32 AudioSessionCategoryOptions;                                               // 0x0004 (size: 0x4)
    EAkAudioSessionMode AudioSessionMode;                                             // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FAkBoolPropertyToControl
{
    FString ItemProperty;                                                             // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FAkChannelMask
{
    int32 ChannelMask;                                                                // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FAkCommonInitializationSettings
{
    uint32 MaximumNumberOfMemoryPools;                                                // 0x0000 (size: 0x4)
    uint32 MaximumNumberOfPositioningPaths;                                           // 0x0004 (size: 0x4)
    uint32 CommandQueueSize;                                                          // 0x0008 (size: 0x4)
    uint32 SamplesPerFrame;                                                           // 0x000C (size: 0x4)
    FAkMainOutputSettings MainOutputSettings;                                         // 0x0010 (size: 0x28)
    float StreamingLookAheadRatio;                                                    // 0x0038 (size: 0x4)
    uint16 NumberOfRefillsInVoice;                                                    // 0x003C (size: 0x2)
    FAkSpatialAudioSettings SpatialAudioSettings;                                     // 0x0040 (size: 0x20)

}; // Size: 0x60

struct FAkCommonInitializationSettingsWithSampleRate : public FAkCommonInitializationSettings
{
    uint32 SampleRate;                                                                // 0x0060 (size: 0x4)

}; // Size: 0x68

struct FAkCommunicationSettings
{
    uint32 PoolSize;                                                                  // 0x0000 (size: 0x4)
    uint16 DiscoveryBroadcastPort;                                                    // 0x0004 (size: 0x2)
    uint16 CommandPort;                                                               // 0x0006 (size: 0x2)
    uint16 NotificationPort;                                                          // 0x0008 (size: 0x2)
    FString NetworkName;                                                              // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FAkCommunicationSettingsWithCommSelection : public FAkCommunicationSettings
{
    EAkCommSystem CommunicationSystem;                                                // 0x0020 (size: 0x4)

}; // Size: 0x28

struct FAkCommunicationSettingsWithSystemInitialization : public FAkCommunicationSettings
{
    bool InitializeSystemComms;                                                       // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FAkExternalSourceInfo
{
    FString ExternalSrcName;                                                          // 0x0000 (size: 0x10)
    AkCodecId CodecID;                                                                // 0x0010 (size: 0x1)
    FString Filename;                                                                 // 0x0018 (size: 0x10)
    class UAkExternalMediaAsset* ExternalSourceAsset;                                 // 0x0028 (size: 0x8)
    bool IsStreamed;                                                                  // 0x0030 (size: 0x1)

}; // Size: 0x38

struct FAkGeometryData
{
    TArray<FVector> Vertices;                                                         // 0x0000 (size: 0x10)
    TArray<FAkAcousticSurface> Surfaces;                                              // 0x0010 (size: 0x10)
    TArray<FAkTriangle> Triangles;                                                    // 0x0020 (size: 0x10)
    TArray<UPhysicalMaterial*> ToOverrideAcousticTexture;                             // 0x0030 (size: 0x10)
    TArray<UPhysicalMaterial*> ToOverrideOcclusion;                                   // 0x0040 (size: 0x10)

}; // Size: 0x50

struct FAkGeometrySurfaceOverride
{
    class UAkAcousticTexture* AcousticTexture;                                        // 0x0000 (size: 0x8)
    bool bEnableOcclusionOverride;                                                    // 0x0008 (size: 0x1)
    float OcclusionValue;                                                             // 0x000C (size: 0x4)
    float SurfaceArea;                                                                // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FAkGeometrySurfacePropertiesToMap
{
    TSoftObjectPtr<class UAkAcousticTexture> AcousticTexture;                         // 0x0000 (size: 0x28)
    float OcclusionValue;                                                             // 0x0028 (size: 0x4)

}; // Size: 0x30

struct FAkHololensAdvancedInitializationSettings : public FAkAdvancedInitializationSettingsWithMultiCoreRendering
{
    bool UseHeadMountedDisplayAudioDevice;                                            // 0x0030 (size: 0x1)

}; // Size: 0x34

struct FAkMainOutputSettings
{
    FString AudioDeviceShareset;                                                      // 0x0000 (size: 0x10)
    uint32 DeviceID;                                                                  // 0x0010 (size: 0x4)
    EAkPanningRule PanningRule;                                                       // 0x0014 (size: 0x4)
    EAkChannelConfigType ChannelConfigType;                                           // 0x0018 (size: 0x4)
    uint32 ChannelMask;                                                               // 0x001C (size: 0x4)
    uint32 NumberOfChannels;                                                          // 0x0020 (size: 0x4)

}; // Size: 0x28

struct FAkMidiCc : public FAkMidiEventBase
{
    EAkMidiCcValues Cc;                                                               // 0x0002 (size: 0x1)
    uint8 Value;                                                                      // 0x0003 (size: 0x1)

}; // Size: 0x4

struct FAkMidiChannelAftertouch : public FAkMidiEventBase
{
    uint8 Value;                                                                      // 0x0002 (size: 0x1)

}; // Size: 0x3

struct FAkMidiEventBase
{
    EAkMidiEventType Type;                                                            // 0x0000 (size: 0x1)
    uint8 Chan;                                                                       // 0x0001 (size: 0x1)

}; // Size: 0x2

struct FAkMidiGeneric : public FAkMidiEventBase
{
    uint8 Param1;                                                                     // 0x0002 (size: 0x1)
    uint8 Param2;                                                                     // 0x0003 (size: 0x1)

}; // Size: 0x4

struct FAkMidiNoteAftertouch : public FAkMidiEventBase
{
    uint8 Note;                                                                       // 0x0002 (size: 0x1)
    uint8 Value;                                                                      // 0x0003 (size: 0x1)

}; // Size: 0x4

struct FAkMidiNoteOnOff : public FAkMidiEventBase
{
    uint8 Note;                                                                       // 0x0002 (size: 0x1)
    uint8 Velocity;                                                                   // 0x0003 (size: 0x1)

}; // Size: 0x4

struct FAkMidiPitchBend : public FAkMidiEventBase
{
    uint8 ValueLsb;                                                                   // 0x0002 (size: 0x1)
    uint8 ValueMsb;                                                                   // 0x0003 (size: 0x1)
    int32 FullValue;                                                                  // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FAkMidiProgramChange : public FAkMidiEventBase
{
    uint8 ProgramNum;                                                                 // 0x0002 (size: 0x1)

}; // Size: 0x3

struct FAkOutputSettings
{
    FString AudioDeviceSharesetName;                                                  // 0x0000 (size: 0x10)
    int32 IdDevice;                                                                   // 0x0010 (size: 0x4)
    PanningRule PanRule;                                                              // 0x0014 (size: 0x1)
    AkChannelConfiguration ChannelConfig;                                             // 0x0015 (size: 0x1)

}; // Size: 0x18

struct FAkPS4AdvancedInitializationSettings : public FAkAdvancedInitializationSettingsWithMultiCoreRendering
{
    uint32 ACPBatchBufferSize;                                                        // 0x0030 (size: 0x4)
    bool UseHardwareCodecLowLatencyMode;                                              // 0x0034 (size: 0x1)

}; // Size: 0x38

struct FAkPS5AdvancedInitializationSettings : public FAkAdvancedInitializationSettingsWithMultiCoreRendering
{
    bool UseHardwareCodecLowLatencyMode;                                              // 0x0030 (size: 0x1)
    bool bVorbisHwAcceleration;                                                       // 0x0031 (size: 0x1)

}; // Size: 0x34

struct FAkPluginInfo
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    uint32 PluginID;                                                                  // 0x0010 (size: 0x4)
    FString dll;                                                                      // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FAkPropertyToControl
{
    FString ItemProperty;                                                             // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FAkReverbDescriptor
{
}; // Size: 0x28

struct FAkSegmentInfo
{
    int32 CurrentPosition;                                                            // 0x0000 (size: 0x4)
    int32 PreEntryDuration;                                                           // 0x0004 (size: 0x4)
    int32 ActiveDuration;                                                             // 0x0008 (size: 0x4)
    int32 PostExitDuration;                                                           // 0x000C (size: 0x4)
    int32 RemainingLookAheadTime;                                                     // 0x0010 (size: 0x4)
    float BeatDuration;                                                               // 0x0014 (size: 0x4)
    float BarDuration;                                                                // 0x0018 (size: 0x4)
    float GridDuration;                                                               // 0x001C (size: 0x4)
    float GridOffset;                                                                 // 0x0020 (size: 0x4)

}; // Size: 0x24

struct FAkSpatialAudioSettings
{
    uint32 MaxSoundPropagationDepth;                                                  // 0x0000 (size: 0x4)
    float MovementThreshold;                                                          // 0x0004 (size: 0x4)
    uint32 NumberOfPrimaryRays;                                                       // 0x0008 (size: 0x4)
    uint32 ReflectionOrder;                                                           // 0x000C (size: 0x4)
    float MaximumPathLength;                                                          // 0x0010 (size: 0x4)
    float CPULimitPercentage;                                                         // 0x0014 (size: 0x4)
    bool EnableDiffractionOnReflections;                                              // 0x0018 (size: 0x1)
    bool EnableGeometricDiffractionAndTransmission;                                   // 0x0019 (size: 0x1)
    bool CalcEmitterVirtualPosition;                                                  // 0x001A (size: 0x1)
    bool UseObstruction;                                                              // 0x001B (size: 0x1)
    bool UseOcclusion;                                                                // 0x001C (size: 0x1)

}; // Size: 0x20

struct FAkSurfaceEdgeInfo
{
}; // Size: 0x28

struct FAkSurfaceEdgeVerts
{
}; // Size: 0x18

struct FAkSurfacePoly
{
    class UAkAcousticTexture* Texture;                                                // 0x0000 (size: 0x8)
    float Occlusion;                                                                  // 0x0008 (size: 0x4)
    bool EnableSurface;                                                               // 0x000C (size: 0x1)
    float SurfaceArea;                                                                // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FAkTriangle
{
    uint16 Point0;                                                                    // 0x0000 (size: 0x2)
    uint16 Point1;                                                                    // 0x0002 (size: 0x2)
    uint16 Point2;                                                                    // 0x0004 (size: 0x2)
    uint16 Surface;                                                                   // 0x0006 (size: 0x2)

}; // Size: 0x8

struct FAkWaapiFieldNames
{
    FString FieldName;                                                                // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FAkWaapiSubscriptionId
{
}; // Size: 0x8

struct FAkWaapiUri
{
    FString Uri;                                                                      // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FAkWinGDKAdvancedInitializationSettings : public FAkAdvancedInitializationSettingsWithMultiCoreRendering
{
    uint32 AudioAPI;                                                                  // 0x0030 (size: 0x4)
    bool GlobalFocus;                                                                 // 0x0034 (size: 0x1)
    bool UseHeadMountedDisplayAudioDevice;                                            // 0x0035 (size: 0x1)

}; // Size: 0x38

struct FAkWindowsAdvancedInitializationSettings : public FAkAdvancedInitializationSettingsWithMultiCoreRendering
{
    bool UseHeadMountedDisplayAudioDevice;                                            // 0x0030 (size: 0x1)
    uint32 MaxSystemAudioObjects;                                                     // 0x0034 (size: 0x4)

}; // Size: 0x38

struct FAkWwiseItemToControl
{
    FAkWwiseObjectDetails ItemPicked;                                                 // 0x0000 (size: 0x30)
    FString ItemPath;                                                                 // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FAkWwiseObjectDetails
{
    FString ItemName;                                                                 // 0x0000 (size: 0x10)
    FString ItemPath;                                                                 // 0x0010 (size: 0x10)
    FString ItemId;                                                                   // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FAkXSXAdvancedInitializationSettings : public FAkAdvancedInitializationSettingsWithMultiCoreRendering
{
    uint16 MaximumNumberOfXMAVoices;                                                  // 0x0030 (size: 0x2)
    bool UseHardwareCodecLowLatencyMode;                                              // 0x0032 (size: 0x1)
    uint16 MaximumNumberOfOpusVoices;                                                 // 0x0034 (size: 0x2)
    uint32 uMaxSystemAudioObjects;                                                    // 0x0038 (size: 0x4)

}; // Size: 0x3C

struct FAkXSXApuHeapInitializationSettings
{
    uint32 CachedSize;                                                                // 0x0000 (size: 0x4)
    uint32 NonCachedSize;                                                             // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FAkXboxOneAdvancedInitializationSettings : public FAkAdvancedInitializationSettingsWithMultiCoreRendering
{
    uint16 MaximumNumberOfXMAVoices;                                                  // 0x0030 (size: 0x2)
    bool UseHardwareCodecLowLatencyMode;                                              // 0x0032 (size: 0x1)

}; // Size: 0x34

struct FAkXboxOneApuHeapInitializationSettings
{
    uint32 CachedSize;                                                                // 0x0000 (size: 0x4)
    uint32 NonCachedSize;                                                             // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FAkXboxOneGDKAdvancedInitializationSettings : public FAkAdvancedInitializationSettingsWithMultiCoreRendering
{
    uint16 MaximumNumberOfXMAVoices;                                                  // 0x0030 (size: 0x2)
    bool UseHardwareCodecLowLatencyMode;                                              // 0x0032 (size: 0x1)

}; // Size: 0x34

struct FAkXboxOneGDKApuHeapInitializationSettings
{
    uint32 CachedSize;                                                                // 0x0000 (size: 0x4)
    uint32 NonCachedSize;                                                             // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FMovieSceneAkAudioEventTemplate : public FMovieSceneEvalTemplate
{
    class UMovieSceneAkAudioEventSection* Section;                                    // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FMovieSceneAkAudioRTPCTemplate : public FMovieSceneEvalTemplate
{
    class UMovieSceneAkAudioRTPCSection* Section;                                     // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FMovieSceneFloatChannelSerializationHelper
{
    TEnumAsByte<ERichCurveExtrapolation> PreInfinityExtrap;                           // 0x0000 (size: 0x1)
    TEnumAsByte<ERichCurveExtrapolation> PostInfinityExtrap;                          // 0x0001 (size: 0x1)
    TArray<int32> Times;                                                              // 0x0008 (size: 0x10)
    TArray<FMovieSceneFloatValueSerializationHelper> Values;                          // 0x0018 (size: 0x10)
    float DefaultValue;                                                               // 0x0028 (size: 0x4)
    bool bHasDefaultValue;                                                            // 0x002C (size: 0x1)

}; // Size: 0x30

struct FMovieSceneFloatValueSerializationHelper
{
    float Value;                                                                      // 0x0000 (size: 0x4)
    TEnumAsByte<ERichCurveInterpMode> InterpMode;                                     // 0x0004 (size: 0x1)
    TEnumAsByte<ERichCurveTangentMode> TangentMode;                                   // 0x0005 (size: 0x1)
    FMovieSceneTangentDataSerializationHelper Tangent;                                // 0x0008 (size: 0x14)

}; // Size: 0x1C

struct FMovieSceneTangentDataSerializationHelper
{
    float ArriveTangent;                                                              // 0x0000 (size: 0x4)
    float LeaveTangent;                                                               // 0x0004 (size: 0x4)
    TEnumAsByte<ERichCurveTangentWeightMode> TangentWeightMode;                       // 0x0008 (size: 0x1)
    float ArriveTangentWeight;                                                        // 0x000C (size: 0x4)
    float LeaveTangentWeight;                                                         // 0x0010 (size: 0x4)

}; // Size: 0x14

class AAkAcousticPortal : public AVolume
{
    class UAkPortalComponent* Portal;                                                 // 0x0280 (size: 0x8)
    AkAcousticPortalState InitialState;                                               // 0x0288 (size: 0x1)
    bool bRequiresStateMigration;                                                     // 0x0289 (size: 0x1)

    void OpenPortal();
    void GetCurrentState();
    void ClosePortal();
}; // Size: 0x290

class AAkAmbientSound : public AActor
{
    class UAkAudioEvent* AkAudioEvent;                                                // 0x0248 (size: 0x8)
    class UAkComponent* AkComponent;                                                  // 0x0250 (size: 0x8)
    bool StopWhenOwnerIsDestroyed;                                                    // 0x0258 (size: 0x1)
    bool AutoPost;                                                                    // 0x0259 (size: 0x1)

    void StopAmbientSound();
    void StartAmbientSound();
}; // Size: 0x288

class AAkReverbVolume : public AVolume
{
    bool bEnabled;                                                                    // 0x0280 (size: 0x1)
    class UAkAuxBus* AuxBus;                                                          // 0x0288 (size: 0x8)
    FString AuxBusName;                                                               // 0x0290 (size: 0x10)
    float SendLevel;                                                                  // 0x02A0 (size: 0x4)
    float FadeRate;                                                                   // 0x02A4 (size: 0x4)
    float Priority;                                                                   // 0x02A8 (size: 0x4)
    class UAkLateReverbComponent* LateReverbComponent;                                // 0x02B0 (size: 0x8)

}; // Size: 0x2B8

class AAkSpatialAudioVolume : public AVolume
{
    class UAkSurfaceReflectorSetComponent* SurfaceReflectorSet;                       // 0x0280 (size: 0x8)
    class UAkLateReverbComponent* LateReverb;                                         // 0x0288 (size: 0x8)
    class UAkRoomComponent* Room;                                                     // 0x0290 (size: 0x8)

}; // Size: 0x298

class AAkSpotReflector : public AActor
{
    class UAkAuxBus* EarlyReflectionAuxBus;                                           // 0x0248 (size: 0x8)
    FString EarlyReflectionAuxBusName;                                                // 0x0250 (size: 0x10)
    class UAkAcousticTexture* AcousticTexture;                                        // 0x0260 (size: 0x8)
    float DistanceScalingFactor;                                                      // 0x0268 (size: 0x4)
    float Level;                                                                      // 0x026C (size: 0x4)

}; // Size: 0x270

class IAkPlatformInitialisationSettingsBase : public IInterface
{
}; // Size: 0x28

class UAkAcousticTexture : public UAkAudioType
{
}; // Size: 0x40

class UAkAcousticTextureSetComponent : public USceneComponent
{
}; // Size: 0x230

class UAkAndroidInitializationSettings : public UObject
{
    FAkCommonInitializationSettingsWithSampleRate CommonSettings;                     // 0x0030 (size: 0x68)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings;           // 0x0098 (size: 0x28)
    FAkAndroidAdvancedInitializationSettings AdvancedSettings;                        // 0x00C0 (size: 0x38)

    void MigrateMultiCoreRendering(bool NewValue);
}; // Size: 0xF8

class UAkAndroidPlatformInfo : public UAkPlatformInfo
{
}; // Size: 0x70

class UAkAssetBase : public UAkAudioType
{
    class UAkAssetPlatformData* PlatformAssetData;                                    // 0x0040 (size: 0x8)

}; // Size: 0x50

class UAkAssetData : public UObject
{
    uint32 CachedHash;                                                                // 0x0028 (size: 0x4)
    FString BankLanguage;                                                             // 0x0030 (size: 0x10)

}; // Size: 0x78

class UAkAssetDataSwitchContainer : public UAkAssetDataWithMedia
{
    TArray<UAkAssetDataSwitchContainerData*> SwitchContainers;                        // 0x0088 (size: 0x10)
    class UAkGroupValue* DefaultGroupValue;                                           // 0x0098 (size: 0x8)

}; // Size: 0xF0

class UAkAssetDataSwitchContainerData : public UObject
{
    TSoftObjectPtr<class UAkGroupValue> GroupValue;                                   // 0x0028 (size: 0x28)
    class UAkGroupValue* DefaultGroupValue;                                           // 0x0050 (size: 0x8)
    TArray<UAkMediaAsset*> MediaList;                                                 // 0x0058 (size: 0x10)
    TArray<UAkAssetDataSwitchContainerData*> Children;                                // 0x0068 (size: 0x10)

}; // Size: 0x78

class UAkAssetDataWithMedia : public UAkAssetData
{
    TArray<UAkMediaAsset*> MediaList;                                                 // 0x0078 (size: 0x10)

}; // Size: 0x88

class UAkAssetPlatformData : public UObject
{
    class UAkAssetData* CurrentAssetData;                                             // 0x0028 (size: 0x8)

}; // Size: 0x30

class UAkAudioBank : public UAkAssetBase
{
    bool AutoLoad;                                                                    // 0x0050 (size: 0x1)
    TMap<FString, UAkAssetPlatformData*> LocalizedPlatformAssetDataMap;               // 0x0058 (size: 0x50)
    TSet<TSoftObjectPtr<class UAkAudioEvent>> LinkedAkEvents;                         // 0x00A8 (size: 0x50)
    class UAkAssetPlatformData* CurrentLocalizedPlatformAssetData;                    // 0x00F8 (size: 0x8)

}; // Size: 0x120

class UAkAudioEvent : public UAkAssetBase
{
    TMap<FString, UAkAssetPlatformData*> LocalizedPlatformAssetDataMap;               // 0x0050 (size: 0x50)
    class UAkAudioBank* RequiredBank;                                                 // 0x00A0 (size: 0x8)
    class UAkAssetPlatformData* CurrentLocalizedPlatformData;                         // 0x00B0 (size: 0x8)
    float MaxAttenuationRadius;                                                       // 0x00B8 (size: 0x4)
    bool IsInfinite;                                                                  // 0x00BC (size: 0x1)
    float MinimumDuration;                                                            // 0x00C0 (size: 0x4)
    float MaximumDuration;                                                            // 0x00C4 (size: 0x4)

    void GetMinimumDuration();
    void GetMaximumDuration();
    void GetMaxAttenuationRadius();
    void GetIsInfinite();
}; // Size: 0xD0

class UAkAudioEventData : public UAkAssetDataSwitchContainer
{
    float MaxAttenuationRadius;                                                       // 0x00F0 (size: 0x4)
    bool IsInfinite;                                                                  // 0x00F4 (size: 0x1)
    float MinimumDuration;                                                            // 0x00F8 (size: 0x4)
    float MaximumDuration;                                                            // 0x00FC (size: 0x4)
    TMap<FString, UAkAssetDataSwitchContainer*> LocalizedMedia;                       // 0x0100 (size: 0x50)
    TSet<UAkAudioEvent*> PostedEvents;                                                // 0x0150 (size: 0x50)
    TSet<UAkAuxBus*> UserDefinedSends;                                                // 0x01A0 (size: 0x50)
    TSet<UAkTrigger*> PostedTriggers;                                                 // 0x01F0 (size: 0x50)
    TSet<UAkGroupValue*> GroupValues;                                                 // 0x0240 (size: 0x50)

}; // Size: 0x290

class UAkAudioInputComponent : public UAkComponent
{

    void PostAssociatedAudioInputEvent();
}; // Size: 0x650

class UAkAudioType : public UObject
{
    uint32 ShortID;                                                                   // 0x0028 (size: 0x4)
    TArray<UObject*> UserData;                                                        // 0x0030 (size: 0x10)

}; // Size: 0x40

class UAkAuxBus : public UAkAssetBase
{
    class UAkAudioBank* RequiredBank;                                                 // 0x0050 (size: 0x8)

}; // Size: 0x58

class UAkCallbackInfo : public UObject
{
    class UAkComponent* AkComponent;                                                  // 0x0028 (size: 0x8)

}; // Size: 0x30

class UAkCheckBox : public UContentWidget
{
    ECheckBoxState CheckedState;                                                      // 0x0460 (size: 0x1)
    FAkCheckBoxCheckedStateDelegate CheckedStateDelegate;                             // 0x0464 (size: 0x10)
    void GetCheckBoxState();
    FCheckBoxStyle WidgetStyle;                                                       // 0x0478 (size: 0x580)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment;                            // 0x09F8 (size: 0x1)
    bool IsFocusable;                                                                 // 0x09F9 (size: 0x1)
    FAkBoolPropertyToControl ThePropertyToControl;                                    // 0x0A00 (size: 0x10)
    FAkWwiseItemToControl ItemToControl;                                              // 0x0A10 (size: 0x40)
    FAkCheckBoxAkOnCheckStateChanged AkOnCheckStateChanged;                           // 0x0A50 (size: 0x10)
    void AkOnCheckBoxComponentStateChanged(bool bIsChecked);
    FAkCheckBoxOnItemDropped OnItemDropped;                                           // 0x0A60 (size: 0x10)
    void OnWwiseItemDropDetected(FGuid ItemDroppedID);
    FAkCheckBoxOnPropertyDropped OnPropertyDropped;                                   // 0x0A70 (size: 0x10)
    void OnBoolPropertyDropDetected(FString PropertyDropped);

    void SetIsChecked(bool InIsChecked);
    void SetCheckedState(ECheckBoxState InCheckedState);
    void SetAkItemId(const FGuid& ItemId);
    void SetAkBoolProperty(FString ItemProperty);
    void IsPressed();
    void IsChecked();
    void GetCheckedState();
    void GetAkProperty();
    void GetAkItemId();
}; // Size: 0xAD0

class UAkComponent : public UAkGameObject
{
    bool bUseSpatialAudio;                                                            // 0x0240 (size: 0x1)
    TEnumAsByte<ECollisionChannel> OcclusionCollisionChannel;                         // 0x0248 (size: 0x1)
    bool EnableSpotReflectors;                                                        // 0x0249 (size: 0x1)
    float OuterRadius;                                                                // 0x024C (size: 0x4)
    float InnerRadius;                                                                // 0x0250 (size: 0x4)
    class UAkAuxBus* EarlyReflectionAuxBus;                                           // 0x0258 (size: 0x8)
    FString EarlyReflectionAuxBusName;                                                // 0x0260 (size: 0x10)
    int32 EarlyReflectionOrder;                                                       // 0x0270 (size: 0x4)
    float EarlyReflectionBusSendGain;                                                 // 0x0274 (size: 0x4)
    float EarlyReflectionMaxPathLength;                                               // 0x0278 (size: 0x4)
    float roomReverbAuxBusGain;                                                       // 0x027C (size: 0x4)
    int32 diffractionMaxEdges;                                                        // 0x0280 (size: 0x4)
    int32 diffractionMaxPaths;                                                        // 0x0284 (size: 0x4)
    float diffractionMaxPathLength;                                                   // 0x0288 (size: 0x4)
    bool DrawFirstOrderReflections;                                                   // 0x028C (size: 0x1)
    bool DrawSecondOrderReflections;                                                  // 0x028D (size: 0x1)
    bool DrawHigherOrderReflections;                                                  // 0x028E (size: 0x1)
    bool DrawDiffraction;                                                             // 0x028F (size: 0x1)
    bool StopWhenOwnerDestroyed;                                                      // 0x0290 (size: 0x1)
    float AttenuationScalingFactor;                                                   // 0x0294 (size: 0x4)
    float OcclusionRefreshInterval;                                                   // 0x0298 (size: 0x4)
    int32 OcclusionSecondaryTracePoints;                                              // 0x0328 (size: 0x4)
    bool bSkipOcclusionCalculation;                                                   // 0x032C (size: 0x1)
    bool bSpawnedByAnimNotify;                                                        // 0x032D (size: 0x1)
    bool bUseReverbVolumes;                                                           // 0x032E (size: 0x1)
    bool bComputeDoppler;                                                             // 0x03A8 (size: 0x1)
    FMasterTickThrottlerSettings TickThrottlerSettings;                               // 0x03B0 (size: 0x28)
    TSet<UAkComponent*> Listeners;                                                    // 0x0578 (size: 0x50)
    TSet<UAkComponent*> Emitters;                                                     // 0x05C8 (size: 0x50)

    void UseReverbVolumes(bool inUseReverbVolumes);
    void UseEarlyReflections(class UAkAuxBus* AuxBus, int32 Order, float BusSendGain, float MaxPathLength, bool SpotReflectors, FString AuxBusName);
    void SetWantsOnUpdateTransform(bool bInWantsOnUpdateTranform);
    void SetSwitchPropagating(class UAkSwitchValue* SwitchValue, FString SwitchGroup, FString SwitchState);
    void SetSwitch(class UAkSwitchValue* SwitchValue, FString SwitchGroup, FString SwitchState);
    void SetStopWhenOwnerDestroyed(bool bStopWhenOwnerDestroyed);
    void SetOutputBusVolume(float BusVolume);
    void SetListeners(const TArray<UAkComponent*>& Listeners);
    void SetGameObjectRadius(float in_outerRadius, float in_innerRadius);
    void SetEarlyReflectionsVolume(float SendVolume);
    void SetEarlyReflectionsAuxBus(FString AuxBusName);
    void SetAttenuationScalingFactor(float Value);
    void PostTrigger(class UAkTrigger* TriggerValue, FString Trigger);
    void PostAssociatedAkEventAndWaitForEndAsync(int32& PlayingID, const TArray<FAkExternalSourceInfo>& ExternalSources, FLatentActionInfo LatentInfo);
    void PostAssociatedAkEventAndWaitForEnd(const TArray<FAkExternalSourceInfo>& ExternalSources, FLatentActionInfo LatentInfo);
    void PostAkEventByName(FString in_EventName);
    void PostAkEventAndWaitForEndAsync(class UAkAudioEvent* AkEvent, int32& PlayingID, const TArray<FAkExternalSourceInfo>& ExternalSources, FLatentActionInfo LatentInfo);
    void PostAkEventAndWaitForEnd(class UAkAudioEvent* AkEvent, FString in_EventName, const TArray<FAkExternalSourceInfo>& ExternalSources, FLatentActionInfo LatentInfo);
    void OcclusionRefreshStackSetDefault(float RefreshInterval);
    void OcclusionRefreshStackRemove(int32 StackHandle);
    void OcclusionRefreshStackAdd(float RefreshInterval, int32 Priority);
    void MasterTickThrottlerSetNoTickRadius(const float NoTickRadiusMeters);
    void GetAttenuationRadius();
}; // Size: 0x620

class UAkDPXInitializationSettings : public UAkPS5InitializationSettings
{
}; // Size: 0xF0

class UAkDurationCallbackInfo : public UAkEventCallbackInfo
{
    float Duration;                                                                   // 0x0038 (size: 0x4)
    float EstimatedDuration;                                                          // 0x003C (size: 0x4)
    int32 AudioNodeID;                                                                // 0x0040 (size: 0x4)
    int32 MediaID;                                                                    // 0x0044 (size: 0x4)
    bool bStreaming;                                                                  // 0x0048 (size: 0x1)

}; // Size: 0x50

class UAkEventCallbackInfo : public UAkCallbackInfo
{
    int32 PlayingID;                                                                  // 0x0030 (size: 0x4)
    int32 EventID;                                                                    // 0x0034 (size: 0x4)

}; // Size: 0x38

class UAkExternalMediaAsset : public UAkMediaAsset
{
}; // Size: 0xD8

class UAkFolder : public UAkAudioType
{
    FString UnrealFolderPath;                                                         // 0x0040 (size: 0x10)
    FString WwiseFolderPath;                                                          // 0x0050 (size: 0x10)

}; // Size: 0xB8

class UAkGameObject : public USceneComponent
{
    class UAkAudioEvent* AkAudioEvent;                                                // 0x0218 (size: 0x8)
    FString EventName;                                                                // 0x0220 (size: 0x10)

    void Stop();
    void SetRTPCValue(class UAkRtpc* RTPCValue, float Value, int32 InterpolationTimeMs, FString RTPC);
    void PostAssociatedAkEventAsync(const class UObject* WorldContextObject, int32 CallbackMask, const FPostAssociatedAkEventAsyncPostEventCallback& PostEventCallback, const TArray<FAkExternalSourceInfo>& ExternalSources, FLatentActionInfo LatentInfo, int32& PlayingID);
    void PostAssociatedAkEvent(int32 CallbackMask, const FPostAssociatedAkEventPostEventCallback& PostEventCallback, const TArray<FAkExternalSourceInfo>& ExternalSources);
    void PostAkEventWithStartTime(class UAkAudioEvent* AkEvent, int32 CallbackMask, const FPostAkEventWithStartTimePostEventCallback& PostEventCallback, const TArray<FAkExternalSourceInfo>& ExternalSources, FString in_EventName, float StartTime);
    void PostAkEventAsync(const class UObject* WorldContextObject, class UAkAudioEvent* AkEvent, int32& PlayingID, int32 CallbackMask, const FPostAkEventAsyncPostEventCallback& PostEventCallback, const TArray<FAkExternalSourceInfo>& ExternalSources, FLatentActionInfo LatentInfo);
    void PostAkEvent(class UAkAudioEvent* AkEvent, int32 CallbackMask, const FPostAkEventPostEventCallback& PostEventCallback, const TArray<FAkExternalSourceInfo>& ExternalSources, FString in_EventName);
    void GetRTPCValue(class UAkRtpc* RTPCValue, ERTPCValueType InputValueType, float& Value, ERTPCValueType& OutputValueType, FString RTPC, int32 PlayingID);
}; // Size: 0x240

class UAkGameplayStatics : public UBlueprintFunctionLibrary
{

    void UseReverbVolumes(bool inUseReverbVolumes, class AActor* Actor);
    void UseEarlyReflections(class AActor* Actor, class UAkAuxBus* AuxBus, int32 Order, float BusSendGain, float MaxPathLength, bool SpotReflectors, FString AuxBusName);
    void UnloadBankByName(FString BankName);
    void UnloadBankAsync(class UAkAudioBank* Bank, const FUnloadBankAsyncBankUnloadedCallback& BankUnloadedCallback);
    void UnloadBank(class UAkAudioBank* Bank, FString BankName, FLatentActionInfo LatentInfo, class UObject* WorldContextObject);
    void StopProfilerCapture();
    void StopOutputCapture();
    void StopAllAmbientSounds(class UObject* WorldContextObject);
    void StopAll();
    void StopActor(class AActor* Actor);
    void StartProfilerCapture(FString Filename);
    void StartOutputCapture(FString Filename);
    void StartAllAmbientSounds(class UObject* WorldContextObject);
    void SpawnAkComponentAtLocation(class UObject* WorldContextObject, class UAkAudioEvent* AkEvent, FVector Location, FRotator Orientation, bool AutoPost, FString EventName, bool AutoDestroy);
    void SetSwitch(class UAkSwitchValue* SwitchValue, class AActor* Actor, FName SwitchGroup, FName SwitchState);
    void SetState(class UAkStateValue* StateValue, FName stateGroup, FName State);
    void SetSpeakerAngles(const TArray<float>& SpeakerAngles, float HeightAngle, FString DeviceShareset);
    void SetRTPCValue(class UAkRtpc* RTPCValue, float Value, int32 InterpolationTimeMs, class AActor* Actor, FName RTPC);
    void SetReflectionsOrder(int32 Order, bool RefreshPaths);
    void SetPortalToPortalObstruction(class UAkPortalComponent* PortalComponent0, class UAkPortalComponent* PortalComponent1, float ObstructionValue);
    void SetPortalObstructionAndOcclusion(class UAkPortalComponent* PortalComponent, float ObstructionValue, float OcclusionValue);
    void SetPanningRule(PanningRule PanRule);
    void SetOutputBusVolume(float BusVolume, class AActor* Actor);
    void SetOcclusionScalingFactor(float ScalingFactor);
    void SetOcclusionRefreshInterval(float RefreshInterval, class AActor* Actor);
    void SetMultiplePositions(class UAkComponent* GameObjectAkComponent, TArray<FTransform> Positions, AkMultiPositionType MultiPositionType);
    void SetMultipleChannelMaskEmitterPositions(class UAkComponent* GameObjectAkComponent, TArray<FAkChannelMask> ChannelMasks, TArray<FTransform> Positions, AkMultiPositionType MultiPositionType);
    void SetMultipleChannelEmitterPositions(class UAkComponent* GameObjectAkComponent, TArray<AkChannelConfiguration> ChannelMasks, TArray<FTransform> Positions, AkMultiPositionType MultiPositionType);
    void SetGameObjectToPortalObstruction(class UAkComponent* GameObjectAkComponent, class UAkPortalComponent* PortalComponent, float ObstructionValue);
    void SetDefaultOcclusionRefreshInterval(class AActor* Actor, float RefreshInterval);
    void SetCurrentAudioCultureAsync(FString AudioCulture, const FSetCurrentAudioCultureAsyncCompleted& Completed);
    void SetCurrentAudioCulture(FString AudioCulture, FLatentActionInfo LatentInfo, class UObject* WorldContextObject);
    void SetBusConfig(FString BusName, AkChannelConfiguration ChannelConfiguration);
    void ResetRTPCValue(class UAkRtpc* RTPCValue, int32 InterpolationTimeMs, class AActor* Actor, FName RTPC);
    void ReplaceMainOutput(const FAkOutputSettings& MainOutputSettings);
    void RemoveOcclusionRefreshFromStack(class AActor* Actor, int32 StackHandle);
    void PostTrigger(class UAkTrigger* TriggerValue, class AActor* Actor, FName Trigger);
    void PostEventByName(FString EventName, class AActor* Actor, bool bStopWhenAttachedToDestroyed);
    void PostEventAttached(class UAkAudioEvent* AkEvent, class AActor* Actor, FName AttachPointName, bool bStopWhenAttachedToDestroyed, FString EventName);
    void PostEventAtLocationByName(FString EventName, FVector Location, FRotator Orientation, class UObject* WorldContextObject);
    void PostEventAtLocation(class UAkAudioEvent* AkEvent, FVector Location, FRotator Orientation, FString EventName, class UObject* WorldContextObject);
    void PostEvent(class UAkAudioEvent* AkEvent, class AActor* Actor, int32 CallbackMask, const FPostEventPostEventCallback& PostEventCallback, const TArray<FAkExternalSourceInfo>& ExternalSources, bool bStopWhenAttachedToDestroyed, FString EventName);
    void PostAndWaitForEndOfEventAsync(class UAkAudioEvent* AkEvent, class AActor* Actor, int32& PlayingID, bool bStopWhenAttachedToDestroyed, const TArray<FAkExternalSourceInfo>& ExternalSources, FLatentActionInfo LatentInfo);
    void PostAndWaitForEndOfEvent(class UAkAudioEvent* AkEvent, class AActor* Actor, bool bStopWhenAttachedToDestroyed, const TArray<FAkExternalSourceInfo>& ExternalSources, FString EventName, FLatentActionInfo LatentInfo);
    void LoadInitBank();
    void LoadBanks(const TArray<UAkAudioBank*>& SoundBanks, bool SynchronizeSoundBanks);
    void LoadBankByName(FString BankName);
    void LoadBankAsync(class UAkAudioBank* Bank, const FLoadBankAsyncBankLoadedCallback& BankLoadedCallback);
    void LoadBank(class UAkAudioBank* Bank, FString BankName, FLatentActionInfo LatentInfo, class UObject* WorldContextObject);
    void IsGame(class UObject* WorldContextObject);
    void IsEditor();
    void GetSpeakerAngles(TArray<float>& SpeakerAngles, float& HeightAngle, FString DeviceShareset);
    void GetRTPCValue(class UAkRtpc* RTPCValue, int32 PlayingID, ERTPCValueType InputValueType, float& Value, ERTPCValueType& OutputValueType, class AActor* Actor, FName RTPC);
    void GetOcclusionScalingFactor();
    void GetCurrentAudioCulture();
    void GetAvailableAudioCultures();
    void GetAkMediaAssetUserData(const class UAkMediaAsset* Instance, const UClass* Type);
    void GetAkComponent(class USceneComponent* AttachToComponent, bool& ComponentCreated, FName AttachPointName, FVector Location, TEnumAsByte<EAttachLocation::Type> LocationType);
    void GetAkAudioTypeUserData(const class UAkAudioType* Instance, const UClass* Type);
    void ExecuteActionOnPlayingID(AkActionOnEventType actionType, int32 PlayingID, int32 TransitionDuration, EAkCurveInterpolation FadeCurve);
    void ExecuteActionOnEvent(class UAkAudioEvent* AkEvent, AkActionOnEventType actionType, class AActor* Actor, int32 TransitionDuration, EAkCurveInterpolation FadeCurve, int32 PlayingID);
    void ClearBanks();
    void CancelEventCallback(const FCancelEventCallbackPostEventCallback& PostEventCallback);
    void AddOutputCaptureMarker(FString MarkerText);
    void AddOcclusionRefreshToStack(class AActor* Actor, float RefreshInterval, int32 Priority);
}; // Size: 0x28

class UAkGeometryComponent : public UAkAcousticTextureSetComponent
{
    AkMeshType MeshType;                                                              // 0x0230 (size: 0x1)
    int32 LOD;                                                                        // 0x0234 (size: 0x4)
    float WeldingThreshold;                                                           // 0x0238 (size: 0x4)
    TMap<UMaterialInterface*, FAkGeometrySurfaceOverride> StaticMeshSurfaceOverride;  // 0x0240 (size: 0x50)
    FAkGeometrySurfaceOverride CollisionMeshSurfaceOverride;                          // 0x0290 (size: 0x18)
    bool bEnableDiffraction;                                                          // 0x02A8 (size: 0x1)
    bool bEnableDiffractionOnBoundaryEdges;                                           // 0x02A9 (size: 0x1)
    class AActor* AssociatedRoom;                                                     // 0x02B0 (size: 0x8)
    FAkGeometryData GeometryData;                                                     // 0x02C8 (size: 0x50)
    TMap<int32, double> SurfaceAreas;                                                 // 0x0318 (size: 0x50)

    void UpdateGeometry();
    void SendGeometry();
    void RemoveGeometry();
    void ConvertMesh();
}; // Size: 0x3C0

class UAkGroupValue : public UAkAudioType
{
    TArray<TSoftObjectPtr<class UAkMediaAsset>> MediaDependencies;                    // 0x0040 (size: 0x10)
    uint32 GroupShortID;                                                              // 0x0050 (size: 0x4)

}; // Size: 0x68

class UAkHololensInitializationSettings : public UObject
{
    FAkCommonInitializationSettingsWithSampleRate CommonSettings;                     // 0x0030 (size: 0x68)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings;           // 0x0098 (size: 0x28)
    FAkHololensAdvancedInitializationSettings AdvancedSettings;                       // 0x00C0 (size: 0x34)

    void MigrateMultiCoreRendering(bool NewValue);
}; // Size: 0xF8

class UAkHololensPlatformInfo : public UAkPlatformInfo
{
}; // Size: 0x70

class UAkIOSInitializationSettings : public UObject
{
    FAkCommonInitializationSettingsWithSampleRate CommonSettings;                     // 0x0030 (size: 0x68)
    FAkAudioSession AudioSession;                                                     // 0x0098 (size: 0xC)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings;           // 0x00A8 (size: 0x28)
    FAkAdvancedInitializationSettings AdvancedSettings;                               // 0x00D0 (size: 0x2C)

}; // Size: 0x100

class UAkIOSPlatformInfo : public UAkPlatformInfo
{
}; // Size: 0x70

class UAkInitBank : public UAkAssetBase
{
    TArray<FString> AvailableAudioCultures;                                           // 0x0050 (size: 0x10)
    FString defaultLanguage;                                                          // 0x0060 (size: 0x10)

}; // Size: 0x70

class UAkInitBankAssetData : public UAkAssetDataWithMedia
{
    TArray<FAkPluginInfo> PluginInfos;                                                // 0x0088 (size: 0x10)

}; // Size: 0x98

class UAkItemBoolProperties : public UWidget
{
    FAkItemBoolPropertiesOnSelectionChanged OnSelectionChanged;                       // 0x0108 (size: 0x10)
    void OnItemBoolPropertySelectionChanged(FString PropertySelected);
    FAkItemBoolPropertiesOnPropertyDragged OnPropertyDragged;                         // 0x0118 (size: 0x10)
    void OnItemBoolPropertyDragDetected(FString PropertyDragged);

    void SetSearchText(FString newText);
    void GetSelectedProperty();
    void GetSearchText();
}; // Size: 0x148

class UAkItemBoolPropertiesConv : public UBlueprintFunctionLibrary
{

    void Conv_FAkBoolPropertyToControlToText(const FAkBoolPropertyToControl& INAkBoolPropertyToControl);
    void Conv_FAkBoolPropertyToControlToString(const FAkBoolPropertyToControl& INAkBoolPropertyToControl);
}; // Size: 0x28

class UAkItemProperties : public UWidget
{
    FAkItemPropertiesOnSelectionChanged OnSelectionChanged;                           // 0x0108 (size: 0x10)
    void OnItemPropertySelectionChanged(FString PropertySelected);
    FAkItemPropertiesOnPropertyDragged OnPropertyDragged;                             // 0x0118 (size: 0x10)
    void OnItemPropertyDragDetected(FString PropertyDragged);

    void SetSearchText(FString newText);
    void GetSelectedProperty();
    void GetSearchText();
}; // Size: 0x148

class UAkItemPropertiesConv : public UBlueprintFunctionLibrary
{

    void Conv_FAkPropertyToControlToText(const FAkPropertyToControl& INAkPropertyToControl);
    void Conv_FAkPropertyToControlToString(const FAkPropertyToControl& INAkPropertyToControl);
}; // Size: 0x28

class UAkLateReverbComponent : public USceneComponent
{
    bool bEnable;                                                                     // 0x0218 (size: 0x1)
    float SendLevel;                                                                  // 0x021C (size: 0x4)
    float FadeRate;                                                                   // 0x0220 (size: 0x4)
    float Priority;                                                                   // 0x0224 (size: 0x4)
    bool AutoAssignAuxBus;                                                            // 0x0228 (size: 0x1)
    class UAkAuxBus* AuxBus;                                                          // 0x0230 (size: 0x8)
    FString AuxBusName;                                                               // 0x0238 (size: 0x10)
    class UAkAuxBus* AuxBusManual;                                                    // 0x0250 (size: 0x8)
    bool bIsSimpleBox;                                                                // 0x0296 (size: 0x1)

    void AssociateAkTextureSetComponent(class UAkAcousticTextureSetComponent* textureSetComponent);
}; // Size: 0x2C0

class UAkLinuxInitializationSettings : public UObject
{
    FAkCommonInitializationSettingsWithSampleRate CommonSettings;                     // 0x0030 (size: 0x68)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings;           // 0x0098 (size: 0x28)
    FAkAdvancedInitializationSettingsWithMultiCoreRendering AdvancedSettings;         // 0x00C0 (size: 0x30)

    void MigrateMultiCoreRendering(bool NewValue);
}; // Size: 0xF0

class UAkLinuxPlatformInfo : public UAkPlatformInfo
{
}; // Size: 0x70

class UAkLocalizedMediaAsset : public UAkMediaAsset
{
}; // Size: 0x78

class UAkMIDIEventCallbackInfo : public UAkEventCallbackInfo
{

    void GetType();
    void GetProgramChange(FAkMidiProgramChange& AsProgramChange);
    void GetPitchBend(FAkMidiPitchBend& AsPitchBend);
    void GetNoteOn(FAkMidiNoteOnOff& AsNoteOn);
    void GetNoteOff(FAkMidiNoteOnOff& AsNoteOff);
    void GetNoteAftertouch(FAkMidiNoteAftertouch& AsNoteAftertouch);
    void GetGeneric(FAkMidiGeneric& AsGeneric);
    void GetChannelAftertouch(FAkMidiChannelAftertouch& AsChannelAftertouch);
    void GetChannel();
    void GetCc(FAkMidiCc& AsCc);
}; // Size: 0x48

class UAkMPXInitializationSettings : public UAkXSXInitializationSettings
{
}; // Size: 0x100

class UAkMacInitializationSettings : public UObject
{
    FAkCommonInitializationSettingsWithSampleRate CommonSettings;                     // 0x0030 (size: 0x68)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings;           // 0x0098 (size: 0x28)
    FAkAdvancedInitializationSettingsWithMultiCoreRendering AdvancedSettings;         // 0x00C0 (size: 0x30)

    void MigrateMultiCoreRendering(bool NewValue);
}; // Size: 0xF0

class UAkMacPlatformInfo : public UAkPlatformInfo
{
}; // Size: 0x70

class UAkMarkerCallbackInfo : public UAkEventCallbackInfo
{
    int32 Identifier;                                                                 // 0x0038 (size: 0x4)
    int32 Position;                                                                   // 0x003C (size: 0x4)
    FString Label;                                                                    // 0x0040 (size: 0x10)

}; // Size: 0x50

class UAkMediaAsset : public UObject
{
    uint32 ID;                                                                        // 0x0028 (size: 0x4)
    FString MediaName;                                                                // 0x0030 (size: 0x10)
    bool AutoLoad;                                                                    // 0x0040 (size: 0x1)
    TArray<UObject*> UserData;                                                        // 0x0048 (size: 0x10)
    FString Language;                                                                 // 0x0058 (size: 0x10)
    class UAkMediaAssetData* CurrentMediaAssetData;                                   // 0x0068 (size: 0x8)

}; // Size: 0x78

class UAkMediaAssetData : public UObject
{
    bool IsStreamed;                                                                  // 0x0028 (size: 0x1)
    bool UseDeviceMemory;                                                             // 0x0029 (size: 0x1)
    FString Language;                                                                 // 0x0030 (size: 0x10)
    FString AssetPlatform;                                                            // 0x0040 (size: 0x10)

}; // Size: 0x78

class UAkMusicSyncCallbackInfo : public UAkCallbackInfo
{
    int32 PlayingID;                                                                  // 0x0030 (size: 0x4)
    FAkSegmentInfo SegmentInfo;                                                       // 0x0034 (size: 0x24)
    EAkCallbackType MusicSyncType;                                                    // 0x0058 (size: 0x1)
    FString UserCueName;                                                              // 0x0060 (size: 0x10)

}; // Size: 0x70

class UAkPS4InitializationSettings : public UObject
{
    FAkCommonInitializationSettings CommonSettings;                                   // 0x0030 (size: 0x60)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings;           // 0x0090 (size: 0x28)
    FAkPS4AdvancedInitializationSettings AdvancedSettings;                            // 0x00B8 (size: 0x38)

    void MigrateMultiCoreRendering(bool NewValue);
}; // Size: 0xF0

class UAkPS4PlatformInfo : public UAkPlatformInfo
{
}; // Size: 0x70

class UAkPS5InitializationSettings : public UObject
{
    FAkCommonInitializationSettings CommonSettings;                                   // 0x0030 (size: 0x60)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings;           // 0x0090 (size: 0x28)
    FAkPS5AdvancedInitializationSettings AdvancedSettings;                            // 0x00B8 (size: 0x34)

}; // Size: 0xF0

class UAkPS5PlatformInfo : public UAkPlatformInfo
{
}; // Size: 0x70

class UAkPlatformInfo : public UObject
{
}; // Size: 0x70

class UAkPortalComponent : public USceneComponent
{
    bool bDynamic;                                                                    // 0x0218 (size: 0x1)
    AkAcousticPortalState InitialState;                                               // 0x0219 (size: 0x1)
    float ObstructionRefreshInterval;                                                 // 0x021C (size: 0x4)
    TEnumAsByte<ECollisionChannel> ObstructionCollisionChannel;                       // 0x0220 (size: 0x1)

    void PortalPlacementValid();
    void OpenPortal();
    void GetPrimitiveParent();
    void GetCurrentState();
    void ClosePortal();
}; // Size: 0x2E0

class UAkRoomComponent : public UAkGameObject
{
    bool bEnable;                                                                     // 0x0238 (size: 0x1)
    bool bDynamic;                                                                    // 0x0239 (size: 0x1)
    float Priority;                                                                   // 0x023C (size: 0x4)
    float WallOcclusion;                                                              // 0x0240 (size: 0x4)
    float AuxSendLevel;                                                               // 0x0244 (size: 0x4)
    bool AutoPost;                                                                    // 0x0248 (size: 0x1)
    bool bIsSimpleBox;                                                                // 0x0249 (size: 0x1)
    class UAkAcousticTextureSetComponent* GeometryComponent;                          // 0x0270 (size: 0x8)

    void SetGeometryComponent(class UAkAcousticTextureSetComponent* textureSetComponent);
    void GetPrimitiveParent();
}; // Size: 0x280

class UAkRtpc : public UAkAudioType
{
}; // Size: 0x40

class UAkSettings : public UObject
{
    uint8 MaxSimultaneousReverbVolumes;                                               // 0x0028 (size: 0x1)
    FFilePath WwiseProjectPath;                                                       // 0x0030 (size: 0x10)
    FDirectoryPath WwiseSoundDataFolder;                                              // 0x0040 (size: 0x10)
    bool bAutoConnectToWAAPI;                                                         // 0x0050 (size: 0x1)
    TEnumAsByte<ECollisionChannel> DefaultOcclusionCollisionChannel;                  // 0x0051 (size: 0x1)
    TEnumAsByte<ECollisionChannel> DefaultFitToGeometryCollisionChannel;              // 0x0052 (size: 0x1)
    TMap<TSoftObjectPtr<class UPhysicalMaterial>, FAkGeometrySurfacePropertiesToMap> AkGeometryMap; // 0x0058 (size: 0x50)
    float GlobalDecayAbsorption;                                                      // 0x00A8 (size: 0x4)
    TSoftObjectPtr<class UAkAuxBus> DefaultReverbAuxBus;                              // 0x00B0 (size: 0x28)
    TMap<float, TSoftObjectPtr<UAkAuxBus>> EnvironmentDecayAuxBusMap;                 // 0x00D8 (size: 0x50)
    FString HFDampingName;                                                            // 0x0128 (size: 0x10)
    FString DecayEstimateName;                                                        // 0x0138 (size: 0x10)
    FString TimeToFirstReflectionName;                                                // 0x0148 (size: 0x10)
    TSoftObjectPtr<class UAkRtpc> HFDampingRTPC;                                      // 0x0158 (size: 0x28)
    TSoftObjectPtr<class UAkRtpc> DecayEstimateRTPC;                                  // 0x0180 (size: 0x28)
    TSoftObjectPtr<class UAkRtpc> TimeToFirstReflectionRTPC;                          // 0x01A8 (size: 0x28)
    TSoftObjectPtr<class UAkAudioEvent> AudioInputEvent;                              // 0x01D0 (size: 0x28)
    TMap<FGuid, FAkAcousticTextureParams> AcousticTextureParamsMap;                   // 0x01F8 (size: 0x50)
    bool SplitSwitchContainerMedia;                                                   // 0x0248 (size: 0x1)
    bool SplitMediaPerFolder;                                                         // 0x0249 (size: 0x1)
    bool UseEventBasedPackaging;                                                      // 0x024A (size: 0x1)
    bool EnableAutomaticAssetSynchronization;                                         // 0x024B (size: 0x1)
    FString CommandletCommitMessage;                                                  // 0x0250 (size: 0x10)
    TMap<FString, FString> UnrealCultureToWwiseCulture;                               // 0x0260 (size: 0x50)
    bool AskedToUseNewAssetManagement;                                                // 0x02B0 (size: 0x1)
    bool bEnableMultiCoreRendering;                                                   // 0x02B1 (size: 0x1)
    bool MigratedEnableMultiCoreRendering;                                            // 0x02B2 (size: 0x1)
    bool FixupRedirectorsDuringMigration;                                             // 0x02B3 (size: 0x1)
    FDirectoryPath WwiseWindowsInstallationPath;                                      // 0x02B8 (size: 0x10)
    FFilePath WwiseMacInstallationPath;                                               // 0x02C8 (size: 0x10)

}; // Size: 0x2E0

class UAkSettingsPerUser : public UObject
{
    FDirectoryPath WwiseWindowsInstallationPath;                                      // 0x0028 (size: 0x10)
    FFilePath WwiseMacInstallationPath;                                               // 0x0038 (size: 0x10)
    bool EnableAutomaticAssetSynchronization;                                         // 0x0048 (size: 0x1)
    FString WaapiIPAddress;                                                           // 0x0050 (size: 0x10)
    uint32 WaapiPort;                                                                 // 0x0060 (size: 0x4)
    bool bAutoConnectToWAAPI;                                                         // 0x0064 (size: 0x1)
    bool AutoSyncSelection;                                                           // 0x0065 (size: 0x1)
    bool SuppressWwiseProjectPathWarnings;                                            // 0x0066 (size: 0x1)
    bool SoundDataGenerationSkipLanguage;                                             // 0x0067 (size: 0x1)

}; // Size: 0x80

class UAkSlider : public UWidget
{
    float Value;                                                                      // 0x0108 (size: 0x4)
    FAkSliderValueDelegate ValueDelegate;                                             // 0x010C (size: 0x10)
    void GetFloat();
    FSliderStyle WidgetStyle;                                                         // 0x0120 (size: 0x340)
    TEnumAsByte<EOrientation> Orientation;                                            // 0x0460 (size: 0x1)
    FLinearColor SliderBarColor;                                                      // 0x0464 (size: 0x10)
    FLinearColor SliderHandleColor;                                                   // 0x0474 (size: 0x10)
    bool IndentHandle;                                                                // 0x0484 (size: 0x1)
    bool Locked;                                                                      // 0x0485 (size: 0x1)
    float StepSize;                                                                   // 0x0488 (size: 0x4)
    bool IsFocusable;                                                                 // 0x048C (size: 0x1)
    FAkPropertyToControl ThePropertyToControl;                                        // 0x0490 (size: 0x10)
    FAkWwiseItemToControl ItemToControl;                                              // 0x04A0 (size: 0x40)
    FAkSliderOnValueChanged OnValueChanged;                                           // 0x04E0 (size: 0x10)
    void AkOnFloatValueChangedEvent(float Value);
    FAkSliderOnItemDropped OnItemDropped;                                             // 0x04F0 (size: 0x10)
    void OnItemDropDetected(FGuid ItemDroppedID);
    FAkSliderOnPropertyDropped OnPropertyDropped;                                     // 0x0500 (size: 0x10)
    void OnPropertyDropDetected(FString PropertyDropped);

    void SetValue(float InValue);
    void SetStepSize(float InValue);
    void SetSliderHandleColor(FLinearColor InValue);
    void SetSliderBarColor(FLinearColor InValue);
    void SetLocked(bool InValue);
    void SetIndentHandle(bool InValue);
    void SetAkSliderItemProperty(FString ItemProperty);
    void SetAkSliderItemId(const FGuid& ItemId);
    void GetValue();
    void GetAkSliderItemProperty();
    void GetAkSliderItemId();
}; // Size: 0x530

class UAkStateValue : public UAkGroupValue
{
}; // Size: 0x68

class UAkSubmixInputComponent : public UAkAudioInputComponent
{
    class USoundSubmix* SubmixToRecord;                                               // 0x0650 (size: 0x8)

}; // Size: 0x6A0

class UAkSurfaceReflectorSetComponent : public UAkAcousticTextureSetComponent
{
    bool bEnableSurfaceReflectors;                                                    // 0x0230 (size: 0x1)
    TArray<FAkSurfacePoly> AcousticPolys;                                             // 0x0238 (size: 0x10)
    bool bEnableDiffraction;                                                          // 0x0248 (size: 0x1)
    bool bEnableDiffractionOnBoundaryEdges;                                           // 0x0249 (size: 0x1)
    class AActor* AssociatedRoom;                                                     // 0x0250 (size: 0x8)

    void UpdateSurfaceReflectorSet();
    void SendSurfaceReflectorSet();
    void RemoveSurfaceReflectorSet();
}; // Size: 0x260

class UAkSwitchInitializationSettings : public UObject
{
    FAkCommonInitializationSettingsWithSampleRate CommonSettings;                     // 0x0030 (size: 0x68)
    FAkCommunicationSettingsWithCommSelection CommunicationSettings;                  // 0x0098 (size: 0x28)
    FAkAdvancedInitializationSettingsWithMultiCoreRendering AdvancedSettings;         // 0x00C0 (size: 0x30)

    void MigrateMultiCoreRendering(bool NewValue);
}; // Size: 0xF0

class UAkSwitchPlatformInfo : public UAkPlatformInfo
{
}; // Size: 0x70

class UAkSwitchValue : public UAkGroupValue
{
}; // Size: 0x68

class UAkTVOSInitializationSettings : public UObject
{
    FAkCommonInitializationSettingsWithSampleRate CommonSettings;                     // 0x0030 (size: 0x68)
    FAkAudioSession AudioSession;                                                     // 0x0098 (size: 0xC)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings;           // 0x00A8 (size: 0x28)
    FAkAdvancedInitializationSettings AdvancedSettings;                               // 0x00D0 (size: 0x2C)

}; // Size: 0x100

class UAkTVOSPlatformInfo : public UAkPlatformInfo
{
}; // Size: 0x70

class UAkTrigger : public UAkAudioType
{
}; // Size: 0x40

class UAkWaapiCalls : public UBlueprintFunctionLibrary
{

    void Unsubscribe(const FAkWaapiSubscriptionId& SubscriptionId, bool& UnsubscriptionDone);
    void SubscribeToWaapi(const FAkWaapiUri& WaapiUri, const FAKWaapiJsonObject& WaapiOptions, const FSubscribeToWaapiCallback& Callback, FAkWaapiSubscriptionId& SubscriptionId, bool& SubscriptionDone);
    void SetSubscriptionID(const FAkWaapiSubscriptionId& Subscription, int32 ID);
    void RegisterWaapiProjectLoadedCallback(const FRegisterWaapiProjectLoadedCallbackCallback& Callback);
    void RegisterWaapiConnectionLostCallback(const FRegisterWaapiConnectionLostCallbackCallback& Callback);
    void GetSubscriptionID(const FAkWaapiSubscriptionId& Subscription);
    void Conv_FAkWaapiSubscriptionIdToText(const FAkWaapiSubscriptionId& INAkWaapiSubscriptionId);
    void Conv_FAkWaapiSubscriptionIdToString(const FAkWaapiSubscriptionId& INAkWaapiSubscriptionId);
    void CallWaapi(const FAkWaapiUri& WaapiUri, const FAKWaapiJsonObject& WaapiArgs, const FAKWaapiJsonObject& WaapiOptions);
}; // Size: 0x28

class UAkWaapiJsonManager : public UBlueprintFunctionLibrary
{

    void SetStringField(const FAkWaapiFieldNames& FieldName, FString FieldValue, FAKWaapiJsonObject Target);
    void SetObjectField(const FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject FieldValue, FAKWaapiJsonObject Target);
    void SetNumberField(const FAkWaapiFieldNames& FieldName, float FieldValue, FAKWaapiJsonObject Target);
    void SetBoolField(const FAkWaapiFieldNames& FieldName, bool FieldValue, FAKWaapiJsonObject Target);
    void SetArrayStringFields(const FAkWaapiFieldNames& FieldName, const TArray<FString>& FieldStringValues, FAKWaapiJsonObject Target);
    void SetArrayObjectFields(const FAkWaapiFieldNames& FieldName, const TArray<FAKWaapiJsonObject>& FieldObjectValues, FAKWaapiJsonObject Target);
    void GetStringField(const FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject Target);
    void GetObjectField(const FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject Target);
    void GetNumberField(const FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject Target);
    void GetIntegerField(const FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject Target);
    void GetBoolField(const FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject Target);
    void GetArrayField(const FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject Target);
    void Conv_FAKWaapiJsonObjectToText(FAKWaapiJsonObject INAKWaapiJsonObject);
    void Conv_FAKWaapiJsonObjectToString(FAKWaapiJsonObject INAKWaapiJsonObject);
}; // Size: 0x28

class UAkWaapiUriConv : public UBlueprintFunctionLibrary
{

    void Conv_FAkWaapiUriToText(const FAkWaapiUri& INAkWaapiUri);
    void Conv_FAkWaapiUriToString(const FAkWaapiUri& INAkWaapiUri);
}; // Size: 0x28

class UAkWin32PlatformInfo : public UAkPlatformInfo
{
}; // Size: 0x70

class UAkWin64PlatformInfo : public UAkPlatformInfo
{
}; // Size: 0x70

class UAkWinAnvilInitializationSettings : public UAkWinGDKInitializationSettings
{
}; // Size: 0xF8

class UAkWinAnvilPlatformInfo : public UAkWinGDKPlatformInfo
{
}; // Size: 0x70

class UAkWinGDKInitializationSettings : public UObject
{
    FAkCommonInitializationSettingsWithSampleRate CommonSettings;                     // 0x0030 (size: 0x68)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings;           // 0x0098 (size: 0x28)
    FAkWinGDKAdvancedInitializationSettings AdvancedSettings;                         // 0x00C0 (size: 0x38)

    void MigrateMultiCoreRendering(bool NewValue);
}; // Size: 0xF8

class UAkWinGDKPlatformInfo : public UAkPlatformInfo
{
}; // Size: 0x70

class UAkWindowsInitializationSettings : public UObject
{
    FAkCommonInitializationSettingsWithSampleRate CommonSettings;                     // 0x0030 (size: 0x68)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings;           // 0x0098 (size: 0x28)
    FAkWindowsAdvancedInitializationSettings AdvancedSettings;                        // 0x00C0 (size: 0x38)

    void MigrateMultiCoreRendering(bool NewValue);
}; // Size: 0xF8

class UAkWindowsPlatformInfo : public UAkWin64PlatformInfo
{
}; // Size: 0x70

class UAkWwiseTree : public UWidget
{
    FAkWwiseTreeOnSelectionChanged OnSelectionChanged;                                // 0x0108 (size: 0x10)
    void OnItemSelectionChanged(FGuid ItemSelectedID);
    FAkWwiseTreeOnItemDragged OnItemDragged;                                          // 0x0118 (size: 0x10)
    void OnItemDragDetected(FGuid ItemDraggedID, FString ItemDraggedName);

    void SetSearchText(FString newText);
    void GetSelectedItem();
    void GetSearchText();
}; // Size: 0x148

class UAkWwiseTreeSelector : public UWidget
{
    FAkWwiseTreeSelectorOnSelectionChanged OnSelectionChanged;                        // 0x0108 (size: 0x10)
    void OnItemSelectionChanged(FGuid ItemSelectedID);
    FAkWwiseTreeSelectorOnItemDragged OnItemDragged;                                  // 0x0118 (size: 0x10)
    void OnItemDragDetected(FGuid ItemDraggedID, FString ItemDraggedName);

}; // Size: 0x168

class UAkXB1InitializationSettings : public UAkXboxOneGDKInitializationSettings
{
}; // Size: 0xF8

class UAkXB1PlatformInfo : public UAkXboxOneGDKPlatformInfo
{
}; // Size: 0x70

class UAkXSXInitializationSettings : public UObject
{
    FAkCommonInitializationSettings CommonSettings;                                   // 0x0030 (size: 0x60)
    FAkXSXApuHeapInitializationSettings ApuHeapSettings;                              // 0x0090 (size: 0x8)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings;           // 0x0098 (size: 0x28)
    FAkXSXAdvancedInitializationSettings AdvancedSettings;                            // 0x00C0 (size: 0x3C)

    void MigrateMultiCoreRendering(bool NewValue);
}; // Size: 0x100

class UAkXSXPlatformInfo : public UAkPlatformInfo
{
}; // Size: 0x70

class UAkXboxOneAnvilInitializationSettings : public UAkXboxOneGDKInitializationSettings
{
}; // Size: 0xF8

class UAkXboxOneAnvilPlatformInfo : public UAkXboxOneGDKPlatformInfo
{
}; // Size: 0x70

class UAkXboxOneGDKInitializationSettings : public UObject
{
    FAkCommonInitializationSettings CommonSettings;                                   // 0x0030 (size: 0x60)
    FAkXboxOneGDKApuHeapInitializationSettings ApuHeapSettings;                       // 0x0090 (size: 0x8)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings;           // 0x0098 (size: 0x28)
    FAkXboxOneGDKAdvancedInitializationSettings AdvancedSettings;                     // 0x00C0 (size: 0x34)

    void MigrateMultiCoreRendering(bool NewValue);
}; // Size: 0xF8

class UAkXboxOneGDKPlatformInfo : public UAkPlatformInfo
{
}; // Size: 0x70

class UAkXboxOneInitializationSettings : public UObject
{
    FAkCommonInitializationSettings CommonSettings;                                   // 0x0030 (size: 0x60)
    FAkXboxOneApuHeapInitializationSettings ApuHeapSettings;                          // 0x0090 (size: 0x8)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings;           // 0x0098 (size: 0x28)
    FAkXboxOneAdvancedInitializationSettings AdvancedSettings;                        // 0x00C0 (size: 0x34)

    void MigrateMultiCoreRendering(bool NewValue);
}; // Size: 0xF8

class UAkXboxOnePlatformInfo : public UAkPlatformInfo
{
}; // Size: 0x70

class UAvaAudioCachedRTPC : public UBlueprintFunctionLibrary
{

    void AvaAudioSetGlobalState(FName StateName, FName StateValue, bool& bSuccess, bool bForce);
    void AvaAudioSetGlobalRTPC(FName RTPCName, float RTPCValue, bool& bSuccess, int32 InterpolationTimeMilliseconds, float Threshold, bool bForce, bool bHoldMax);
    void AvaAudioSetGameObjectRTPC(class UAkGameObject* AudioObject, FName RTPCName, float RTPCValue, bool& bSuccess, int32 InterpolationTimeMilliseconds, float Threshold, bool bForce);
    void AvaAudioSetActorRTPC(class AActor* Actor, FName RTPCName, float RTPCValue, bool& bSuccess, int32 InterpolationTimeMilliseconds, float Threshold, bool bForce);
    void AvaAudioResetGlobalState(FName StateName);
    void AvaAudioResetGlobalRTPC(FName RTPCName);
    void AvaAudioResetGameObjectRTPC(class UAkGameObject* AudioObject, FName RTPCName);
    void AvaAudioResetActorRTPC(class AActor* Actor, FName RTPCName);
    void AvaAudioGetGlobalState(FName StateName, bool& bSuccess, FName& StateValue);
    void AvaAudioGetGlobalRTPC(FName RTPCName, bool& bSuccess, float& RTPCValue);
    void AvaAudioGetGameObjectRTPC(class UAkGameObject* AudioObject, FName RTPCName, bool& bSuccess, float& RTPCValue);
    void AvaAudioGetActorRTPC(class AActor* Actor, FName RTPCName, bool& bSuccess, float& RTPCValue);
}; // Size: 0x28

class UAvaAudioDialogueEvent : public UObject
{
}; // Size: 0x28

class UDrawPortalComponent : public UPrimitiveComponent
{
}; // Size: 0x480

class UDrawRoomComponent : public UPrimitiveComponent
{
}; // Size: 0x480

class UMovieSceneAkAudioEventSection : public UMovieSceneSection
{
    class UAkAudioEvent* Event;                                                       // 0x0128 (size: 0x8)
    bool RetriggerEvent;                                                              // 0x0130 (size: 0x1)
    int32 ScrubTailLengthMs;                                                          // 0x0134 (size: 0x4)
    bool StopAtSectionEnd;                                                            // 0x0138 (size: 0x1)
    FString EventName;                                                                // 0x0140 (size: 0x10)
    float MaxSourceDuration;                                                          // 0x0170 (size: 0x4)
    FString MaxDurationSourceID;                                                      // 0x0178 (size: 0x10)

}; // Size: 0x1D0

class UMovieSceneAkAudioEventTrack : public UMovieSceneAkTrack
{
}; // Size: 0xB0

class UMovieSceneAkAudioRTPCSection : public UMovieSceneSection
{
    class UAkRtpc* RTPC;                                                              // 0x00E8 (size: 0x8)
    FString Name;                                                                     // 0x00F0 (size: 0x10)
    FRichCurve FloatCurve;                                                            // 0x0100 (size: 0x80)
    FMovieSceneFloatChannelSerializationHelper FloatChannelSerializationHelper;       // 0x0180 (size: 0x30)
    FMovieSceneFloatChannel RTPCChannel;                                              // 0x01B0 (size: 0xA0)

}; // Size: 0x250

class UMovieSceneAkAudioRTPCTrack : public UMovieSceneAkTrack
{
}; // Size: 0xB0

class UMovieSceneAkTrack : public UMovieSceneTrack
{
    TArray<UMovieSceneSection*> Sections;                                             // 0x0090 (size: 0x10)
    bool bIsAMasterTrack;                                                             // 0x00A0 (size: 0x1)

}; // Size: 0xA8

class UPostEventAsync : public UBlueprintAsyncActionBase
{
    FPostEventAsyncCompleted Completed;                                               // 0x0030 (size: 0x10)
    void PostEventAsyncOutputPin(int32 PlayingID);

    void PostEventAsync(const class UObject* WorldContextObject, class UAkAudioEvent* AkEvent, class AActor* Actor, int32 CallbackMask, const FPostEventAsyncPostEventCallback& PostEventCallback, const TArray<FAkExternalSourceInfo>& ExternalSources, bool bStopWhenAttachedToDestroyed);
    void PollPostEventFuture();
}; // Size: 0xA0

class UPostEventAtLocationAsync : public UBlueprintAsyncActionBase
{
    FPostEventAtLocationAsyncCompleted Completed;                                     // 0x0030 (size: 0x10)
    void PostEventAtLocationAsyncOutputPin(int32 PlayingID);

    void PostEventAtLocationAsync(const class UObject* WorldContextObject, class UAkAudioEvent* AkEvent, FVector Location, FRotator Orientation);
    void PollPostEventFuture();
}; // Size: 0x80

class USAkWaapiFieldNamesConv : public UBlueprintFunctionLibrary
{

    void Conv_FAkWaapiFieldNamesToText(const FAkWaapiFieldNames& INAkWaapiFieldNames);
    void Conv_FAkWaapiFieldNamesToString(const FAkWaapiFieldNames& INAkWaapiFieldNames);
}; // Size: 0x28

#endif
