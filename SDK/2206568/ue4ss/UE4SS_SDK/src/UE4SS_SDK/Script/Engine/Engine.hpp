#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FloatRange.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameRate.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftClassPath.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/Engine/ClassRedirect.hpp>
#include <UE4SS_SDK/Script/Engine/DirectoryPath.hpp>
#include <UE4SS_SDK/Script/Engine/DropNoteInfo.hpp>
#include <UE4SS_SDK/Script/Engine/ETransitionType.hpp>
#include <UE4SS_SDK/Script/Engine/GameNameRedirect.hpp>
#include <UE4SS_SDK/Script/Engine/NetDriverDefinition.hpp>
#include <UE4SS_SDK/Script/Engine/PluginRedirect.hpp>
#include <UE4SS_SDK/Script/Engine/StatColorMapping.hpp>
#include <UE4SS_SDK/Script/Engine/StructRedirect.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ALevelScriptActor;
    class AWorldSettings;
    class UAssetManager;
    class UAvoidanceManager;
    class UConsole;
    class UEngineCustomTimeStep;
    class UGameUserSettings;
    class UGameViewportClient;
    class ULocalPlayer;
    class UMaterial;
    class UMaterialInstanceDynamic;
    class UNavigationSystemBase;
    class UNavigationSystemConfig;
    class UObject;
    class UPhysicalMaterial;
    class UPhysicsCollisionHandler;
    class UTexture2D;
    class UTexture;
    class UTimecodeProvider;
    class Ufont;

    // Super Size: 0x28
    // Size: 0xE38 (unaligned: 0xE38, alignment: 0x8)
    class RC_UE4SS_SDK_API UEngine : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        Ufont* TinyFont{}; // 0x30
        FSoftObjectPath TinyFontName{}; // 0x38
        Ufont* SmallFont{}; // 0x50
        FSoftObjectPath SmallFontName{}; // 0x58
        Ufont* MediumFont{}; // 0x70
        FSoftObjectPath MediumFontName{}; // 0x78
        Ufont* LargeFont{}; // 0x90
        FSoftObjectPath LargeFontName{}; // 0x98
        Ufont* SubtitleFont{}; // 0xB0
        FSoftObjectPath SubtitleFontName{}; // 0xB8
        TArray<Ufont*> AdditionalFonts{}; // 0xD0
        TArray<FString> AdditionalFontNames{}; // 0xE0
        TSubclassOf<UConsole> ConsoleClass{}; // 0xF0
        FSoftClassPath ConsoleClassName{}; // 0xF8
        TSubclassOf<UGameViewportClient> GameViewportClientClass{}; // 0x110
        FSoftClassPath GameViewportClientClassName{}; // 0x118
        TSubclassOf<ULocalPlayer> LocalPlayerClass{}; // 0x130
        FSoftClassPath LocalPlayerClassName{}; // 0x138
        TSubclassOf<AWorldSettings> WorldSettingsClass{}; // 0x150
        FSoftClassPath WorldSettingsClassName{}; // 0x158
        FSoftClassPath NavigationSystemClassName{}; // 0x170
        TSubclassOf<UNavigationSystemBase> NavigationSystemClass{}; // 0x188
        FSoftClassPath NavigationSystemConfigClassName{}; // 0x190
        TSubclassOf<UNavigationSystemConfig> NavigationSystemConfigClass{}; // 0x1A8
        FSoftClassPath AvoidanceManagerClassName{}; // 0x1B0
        TSubclassOf<UAvoidanceManager> AvoidanceManagerClass{}; // 0x1C8
        FSoftClassPath AIControllerClassName{}; // 0x1D0
        TSubclassOf<UPhysicsCollisionHandler> PhysicsCollisionHandlerClass{}; // 0x1E8
        FSoftClassPath PhysicsCollisionHandlerClassName{}; // 0x1F0
        FSoftClassPath GameUserSettingsClassName{}; // 0x208
        TSubclassOf<UGameUserSettings> GameUserSettingsClass{}; // 0x220
        UGameUserSettings* GameUserSettings{}; // 0x228
        TSubclassOf<ALevelScriptActor> LevelScriptActorClass{}; // 0x230
        FSoftClassPath LevelScriptActorClassName{}; // 0x238
        FSoftClassPath DefaultBlueprintBaseClassName{}; // 0x250
        FSoftClassPath GameSingletonClassName{}; // 0x268
        UObject* GameSingleton{}; // 0x280
        FSoftClassPath AssetManagerClassName{}; // 0x288
        UAssetManager* AssetManager{}; // 0x2A0
        UTexture2D* DefaultTexture{}; // 0x2A8
        FSoftObjectPath DefaultTextureName{}; // 0x2B0
        UTexture* DefaultDiffuseTexture{}; // 0x2C8
        FSoftObjectPath DefaultDiffuseTextureName{}; // 0x2D0
        UTexture2D* DefaultBSPVertexTexture{}; // 0x2E8
        FSoftObjectPath DefaultBSPVertexTextureName{}; // 0x2F0
        UTexture2D* HighFrequencyNoiseTexture{}; // 0x308
        FSoftObjectPath HighFrequencyNoiseTextureName{}; // 0x310
        UTexture2D* DefaultBokehTexture{}; // 0x328
        FSoftObjectPath DefaultBokehTextureName{}; // 0x330
        UTexture2D* DefaultBloomKernelTexture{}; // 0x348
        FSoftObjectPath DefaultBloomKernelTextureName{}; // 0x350
        UMaterial* WireframeMaterial{}; // 0x368
        FString WireframeMaterialName{}; // 0x370
        UMaterial* DebugMeshMaterial{}; // 0x380
        FSoftObjectPath DebugMeshMaterialName{}; // 0x388
        UMaterial* EmissiveMeshMaterial{}; // 0x3A0
        FSoftObjectPath EmissiveMeshMaterialName{}; // 0x3A8
        UMaterial* LevelColorationLitMaterial{}; // 0x3C0
        FString LevelColorationLitMaterialName{}; // 0x3C8
        UMaterial* LevelColorationUnlitMaterial{}; // 0x3D8
        FString LevelColorationUnlitMaterialName{}; // 0x3E0
        UMaterial* LightingTexelDensityMaterial{}; // 0x3F0
        FString LightingTexelDensityName{}; // 0x3F8
        UMaterial* ShadedLevelColorationLitMaterial{}; // 0x408
        FString ShadedLevelColorationLitMaterialName{}; // 0x410
        UMaterial* ShadedLevelColorationUnlitMaterial{}; // 0x420
        FString ShadedLevelColorationUnlitMaterialName{}; // 0x428
        UMaterial* RemoveSurfaceMaterial{}; // 0x438
        FSoftObjectPath RemoveSurfaceMaterialName{}; // 0x440
        UMaterial* VertexColorMaterial{}; // 0x458
        FString VertexColorMaterialName{}; // 0x460
        UMaterial* VertexColorViewModeMaterial_ColorOnly{}; // 0x470
        FString VertexColorViewModeMaterialName_ColorOnly{}; // 0x478
        UMaterial* VertexColorViewModeMaterial_AlphaAsColor{}; // 0x488
        FString VertexColorViewModeMaterialName_AlphaAsColor{}; // 0x490
        UMaterial* VertexColorViewModeMaterial_RedOnly{}; // 0x4A0
        FString VertexColorViewModeMaterialName_RedOnly{}; // 0x4A8
        UMaterial* VertexColorViewModeMaterial_GreenOnly{}; // 0x4B8
        FString VertexColorViewModeMaterialName_GreenOnly{}; // 0x4C0
        UMaterial* VertexColorViewModeMaterial_BlueOnly{}; // 0x4D0
        FString VertexColorViewModeMaterialName_BlueOnly{}; // 0x4D8
        FSoftObjectPath DebugEditorMaterialName{}; // 0x4E8
        UMaterial* ConstraintLimitMaterial{}; // 0x500
        UMaterialInstanceDynamic* ConstraintLimitMaterialX{}; // 0x508
        UMaterialInstanceDynamic* ConstraintLimitMaterialXAxis{}; // 0x510
        UMaterialInstanceDynamic* ConstraintLimitMaterialY{}; // 0x518
        UMaterialInstanceDynamic* ConstraintLimitMaterialYAxis{}; // 0x520
        UMaterialInstanceDynamic* ConstraintLimitMaterialZ{}; // 0x528
        UMaterialInstanceDynamic* ConstraintLimitMaterialZAxis{}; // 0x530
        UMaterialInstanceDynamic* ConstraintLimitMaterialPrismatic{}; // 0x538
        UMaterial* InvalidLightmapSettingsMaterial{}; // 0x540
        FSoftObjectPath InvalidLightmapSettingsMaterialName{}; // 0x548
        UMaterial* PreviewShadowsIndicatorMaterial{}; // 0x560
        FSoftObjectPath PreviewShadowsIndicatorMaterialName{}; // 0x568
        UMaterial* ArrowMaterial{}; // 0x580
        UMaterialInstanceDynamic* ArrowMaterialYellow{}; // 0x588
        FSoftObjectPath ArrowMaterialName{}; // 0x590
        FLinearColor LightingOnlyBrightness{}; // 0x5A8
        TArray<FLinearColor> ShaderComplexityColors{}; // 0x5B8
        TArray<FLinearColor> QuadComplexityColors{}; // 0x5C8
        TArray<FLinearColor> LightComplexityColors{}; // 0x5D8
        TArray<FLinearColor> StationaryLightOverlapColors{}; // 0x5E8
        TArray<FLinearColor> LODColorationColors{}; // 0x5F8
        TArray<FLinearColor> HLODColorationColors{}; // 0x608
        TArray<FLinearColor> StreamingAccuracyColors{}; // 0x618
        float MaxPixelShaderAdditiveComplexityCount{}; // 0x628
        float MaxES3PixelShaderAdditiveComplexityCount{}; // 0x62C
        float MinLightMapDensity{}; // 0x630
        float IdealLightMapDensity{}; // 0x634
        float MaxLightMapDensity{}; // 0x638
        uint8 bRenderLightMapDensityGrayscale : 1{}; // 0x63C (0x1)
        uint8 padding_2 : 1{}; // 0x63C (0x2)
        uint8 padding_3 : 1{}; // 0x63C (0x4)
        uint8 padding_4 : 1{}; // 0x63C (0x8)
        uint8 padding_5 : 1{}; // 0x63C (0x10)
        uint8 padding_6 : 1{}; // 0x63C (0x20)
        uint8 padding_7 : 1{}; // 0x63C (0x40)
        uint8 padding_8 : 1{}; // 0x63C (0x80)
        uint8 padding_9[0x3]{}; // 0x63D
        float RenderLightMapDensityGrayscaleScale{}; // 0x640
        float RenderLightMapDensityColorScale{}; // 0x644
        FLinearColor LightMapDensityVertexMappedColor{}; // 0x648
        FLinearColor LightMapDensitySelectedColor{}; // 0x658
        TArray<FStatColorMapping> StatColorMappings{}; // 0x668
        UPhysicalMaterial* DefaultPhysMaterial{}; // 0x678
        FSoftObjectPath DefaultPhysMaterialName{}; // 0x680
        UPhysicalMaterial* DefaultDestructiblePhysMaterial{}; // 0x698
        FSoftObjectPath DefaultDestructiblePhysMaterialName{}; // 0x6A0
        TArray<FGameNameRedirect> ActiveGameNameRedirects{}; // 0x6B8
        TArray<FClassRedirect> ActiveClassRedirects{}; // 0x6C8
        TArray<FPluginRedirect> ActivePluginRedirects{}; // 0x6D8
        TArray<FStructRedirect> ActiveStructRedirects{}; // 0x6E8
        UTexture2D* PreIntegratedSkinBRDFTexture{}; // 0x6F8
        FSoftObjectPath PreIntegratedSkinBRDFTextureName{}; // 0x700
        UTexture2D* BlueNoiseTexture{}; // 0x718
        FSoftObjectPath BlueNoiseTextureName{}; // 0x720
        UTexture2D* MiniFontTexture{}; // 0x738
        FSoftObjectPath MiniFontTextureName{}; // 0x740
        UTexture* WeightMapPlaceholderTexture{}; // 0x758
        FSoftObjectPath WeightMapPlaceholderTextureName{}; // 0x760
        UTexture2D* LightMapDensityTexture{}; // 0x778
        FSoftObjectPath LightMapDensityTextureName{}; // 0x780
        uint8 padding_10[0x8]{}; // 0x798
        UGameViewportClient* GameViewport{}; // 0x7A0
        TArray<FString> DeferredCommands{}; // 0x7A8
        float NearClipPlane{}; // 0x7B8
        uint8 bSubtitlesEnabled : 1{}; // 0x7BC (0x1)
        uint8 bSubtitlesForcedOff : 1{}; // 0x7BC (0x2)
        uint8 padding_11 : 1{}; // 0x7BC (0x4)
        uint8 padding_12 : 1{}; // 0x7BC (0x8)
        uint8 padding_13 : 1{}; // 0x7BC (0x10)
        uint8 padding_14 : 1{}; // 0x7BC (0x20)
        uint8 padding_15 : 1{}; // 0x7BC (0x40)
        uint8 padding_16 : 1{}; // 0x7BC (0x80)
        uint8 padding_17[0x3]{}; // 0x7BD
        int32 MaximumLoopIterationCount{}; // 0x7C0
        uint8 bCanBlueprintsTickByDefault : 1{}; // 0x7C4 (0x1)
        uint8 bOptimizeAnimBlueprintMemberVariableAccess : 1{}; // 0x7C4 (0x2)
        uint8 bAllowMultiThreadedAnimationUpdate : 1{}; // 0x7C4 (0x4)
        uint8 bEnableEditorPSysRealtimeLOD : 1{}; // 0x7C4 (0x8)
        uint8 padding_18 : 1{}; // 0x7C4 (0x10)
        uint8 bSmoothFrameRate : 1{}; // 0x7C4 (0x20)
        uint8 bUseFixedFrameRate : 1{}; // 0x7C4 (0x40)
        uint8 padding_19 : 1{}; // 0x7C4 (0x80)
        uint8 padding_20[0x3]{}; // 0x7C5
        float FixedFrameRate{}; // 0x7C8
        FFloatRange SmoothedFrameRateRange{}; // 0x7CC
        uint8 padding_21[0x4]{}; // 0x7DC
        UEngineCustomTimeStep* CustomTimeStep{}; // 0x7E0
        uint8 padding_22[0x20]{}; // 0x7E8
        FSoftClassPath CustomTimeStepClassName{}; // 0x808
        UTimecodeProvider* TimecodeProvider{}; // 0x820
        uint8 padding_23[0x20]{}; // 0x828
        FSoftClassPath TimecodeProviderClassName{}; // 0x848
        bool bGenerateDefaultTimecode{}; // 0x860
        uint8 padding_24[0x3]{}; // 0x861
        FFrameRate GenerateDefaultTimecodeFrameRate{}; // 0x864
        float GenerateDefaultTimecodeFrameDelay{}; // 0x86C
        uint8 bCheckForMultiplePawnsSpawnedInAFrame : 1{}; // 0x870 (0x1)
        uint8 padding_25 : 1{}; // 0x870 (0x2)
        uint8 padding_26 : 1{}; // 0x870 (0x4)
        uint8 padding_27 : 1{}; // 0x870 (0x8)
        uint8 padding_28 : 1{}; // 0x870 (0x10)
        uint8 padding_29 : 1{}; // 0x870 (0x20)
        uint8 padding_30 : 1{}; // 0x870 (0x40)
        uint8 padding_31 : 1{}; // 0x870 (0x80)
        uint8 padding_32[0x3]{}; // 0x871
        int32 NumPawnsAllowedToBeSpawnedInAFrame{}; // 0x874
        uint8 bShouldGenerateLowQualityLightmaps : 1{}; // 0x878 (0x1)
        uint8 padding_33 : 1{}; // 0x878 (0x2)
        uint8 padding_34 : 1{}; // 0x878 (0x4)
        uint8 padding_35 : 1{}; // 0x878 (0x8)
        uint8 padding_36 : 1{}; // 0x878 (0x10)
        uint8 padding_37 : 1{}; // 0x878 (0x20)
        uint8 padding_38 : 1{}; // 0x878 (0x40)
        uint8 padding_39 : 1{}; // 0x878 (0x80)
        uint8 padding_40[0x3]{}; // 0x879
        FColor C_WorldBox{}; // 0x87C
        FColor C_BrushWire{}; // 0x880
        FColor C_AddWire{}; // 0x884
        FColor C_SubtractWire{}; // 0x888
        FColor C_SemiSolidWire{}; // 0x88C
        FColor C_NonSolidWire{}; // 0x890
        FColor C_WireBackground{}; // 0x894
        FColor C_ScaleBoxHi{}; // 0x898
        FColor C_VolumeCollision{}; // 0x89C
        FColor C_BSPCollision{}; // 0x8A0
        FColor C_OrthoBackground{}; // 0x8A4
        FColor C_Volume{}; // 0x8A8
        FColor C_BrushShape{}; // 0x8AC
        float StreamingDistanceFactor{}; // 0x8B0
        uint8 padding_41[0x4]{}; // 0x8B4
        FDirectoryPath GameScreenshotSaveDirectory{}; // 0x8B8
        ETransitionType TransitionType{}; // 0x8C8
        uint8 padding_42[0x7]{}; // 0x8C9
        FString TransitionDescription{}; // 0x8D0
        FString TransitionGameMode{}; // 0x8E0
        uint8 bAllowMatureLanguage : 1{}; // 0x8F0 (0x1)
        uint8 padding_43 : 1{}; // 0x8F0 (0x2)
        uint8 padding_44 : 1{}; // 0x8F0 (0x4)
        uint8 padding_45 : 1{}; // 0x8F0 (0x8)
        uint8 padding_46 : 1{}; // 0x8F0 (0x10)
        uint8 padding_47 : 1{}; // 0x8F0 (0x20)
        uint8 padding_48 : 1{}; // 0x8F0 (0x40)
        uint8 padding_49 : 1{}; // 0x8F0 (0x80)
        uint8 padding_50[0x3]{}; // 0x8F1
        float CameraRotationThreshold{}; // 0x8F4
        float CameraTranslationThreshold{}; // 0x8F8
        float PrimitiveProbablyVisibleTime{}; // 0x8FC
        float MaxOcclusionPixelsFraction{}; // 0x900
        uint8 bPauseOnLossOfFocus : 1{}; // 0x904 (0x1)
        uint8 padding_51 : 1{}; // 0x904 (0x2)
        uint8 padding_52 : 1{}; // 0x904 (0x4)
        uint8 padding_53 : 1{}; // 0x904 (0x8)
        uint8 padding_54 : 1{}; // 0x904 (0x10)
        uint8 padding_55 : 1{}; // 0x904 (0x20)
        uint8 padding_56 : 1{}; // 0x904 (0x40)
        uint8 padding_57 : 1{}; // 0x904 (0x80)
        uint8 padding_58[0x3]{}; // 0x905
        int32 MaxParticleResize{}; // 0x908
        int32 MaxParticleResizeWarn{}; // 0x90C
        TArray<FDropNoteInfo> PendingDroppedNotes{}; // 0x910
        float NetClientTicksPerSecond{}; // 0x920
        float MinDesiredFrameRate{}; // 0x924
        float DisplayGamma{}; // 0x928
        FLinearColor DefaultSelectedMaterialColor{}; // 0x92C
        FLinearColor SelectedMaterialColor{}; // 0x93C
        FLinearColor SelectionOutlineColor{}; // 0x94C
        FLinearColor SubduedSelectionOutlineColor{}; // 0x95C
        FLinearColor SelectedMaterialColorOverride{}; // 0x96C
        bool bIsOverridingSelectedColor{}; // 0x97C
        uint8 padding_59[0x3]{}; // 0x97D
        uint8 bEnableOnScreenDebugMessages : 1{}; // 0x980 (0x1)
        uint8 bEnableOnScreenDebugMessagesDisplay : 1{}; // 0x980 (0x2)
        uint8 bSuppressMapWarnings : 1{}; // 0x980 (0x4)
        uint8 bDisableAILogging : 1{}; // 0x980 (0x8)
        uint8 padding_60 : 1{}; // 0x980 (0x10)
        uint8 padding_61 : 1{}; // 0x980 (0x20)
        uint8 padding_62 : 1{}; // 0x980 (0x40)
        uint8 padding_63 : 1{}; // 0x980 (0x80)
        uint8 padding_64[0x3]{}; // 0x981
        uint32 bEnableVisualLogRecordingOnStart{}; // 0x984
        int32 ScreenSaverInhibitorSemaphore{}; // 0x988
        uint8 bLockReadOnlyLevels : 1{}; // 0x98C (0x1)
        uint8 padding_65 : 1{}; // 0x98C (0x2)
        uint8 padding_66 : 1{}; // 0x98C (0x4)
        uint8 padding_67 : 1{}; // 0x98C (0x8)
        uint8 padding_68 : 1{}; // 0x98C (0x10)
        uint8 padding_69 : 1{}; // 0x98C (0x20)
        uint8 padding_70 : 1{}; // 0x98C (0x40)
        uint8 padding_71 : 1{}; // 0x98C (0x80)
        uint8 padding_72[0x3]{}; // 0x98D
        FString ParticleEventManagerClassPath{}; // 0x990
        float SelectionHighlightIntensity{}; // 0x9A0
        float BSPSelectionHighlightIntensity{}; // 0x9A4
        float SelectionHighlightIntensityBillboards{}; // 0x9A8
        uint8 padding_73[0x32C]{}; // 0x9AC
        TArray<FNetDriverDefinition> NetDriverDefinitions{}; // 0xCD8
        TArray<FString> ServerActors{}; // 0xCE8
        TArray<FString> RuntimeServerActors{}; // 0xCF8
        float NetErrorLogInterval{}; // 0xD08
        uint8 bStartedLoadMapMovie : 1{}; // 0xD0C (0x1)
        uint8 padding_74 : 1{}; // 0xD0C (0x2)
        uint8 padding_75 : 1{}; // 0xD0C (0x4)
        uint8 padding_76 : 1{}; // 0xD0C (0x8)
        uint8 padding_77 : 1{}; // 0xD0C (0x10)
        uint8 padding_78 : 1{}; // 0xD0C (0x20)
        uint8 padding_79 : 1{}; // 0xD0C (0x40)
        uint8 padding_80 : 1{}; // 0xD0C (0x80)
        uint8 padding_81[0x1B]{}; // 0xD0D
        int32 NextWorldContextHandle{}; // 0xD28
        uint8 padding_82[0xD4]{}; // 0xD2C
        FSoftObjectPath WHDRGradientTextureName{}; // 0xE00
        UTexture2D* WHDRGradientTexture{}; // 0xE18
        float wPhotoModeExtraExposureCompensation{}; // 0xE20
        bool bwUsePhotoModeExtraExposureCompensation{}; // 0xE24
        uint8 padding_83[0x3]{}; // 0xE25
        float wPhotoModeDisplayContrast{}; // 0xE28
        bool bwUsePhotoModeDisplayContrast{}; // 0xE2C
        uint8 padding_84[0x3]{}; // 0xE2D
        float wPhotoModeDisplaySaturation{}; // 0xE30
        bool bwUsePhotoModeDisplaySaturation{}; // 0xE34
        uint8 padding_85[0x3]{}; // 0xE35

        // Functions.
    };


}
