enum class EAimAtAxisType {
    Up = 0,
    Down = 1,
    Forward = 2,
    Backward = 3,
    Right = 4,
    Left = 5,
    EAimAtAxisType_MAX = 6,
};

enum class ECommandForType {
    Speaker = 0,
    Listener = 1,
    Both = 2,
    ECommandForType_MAX = 3,
};

enum class ECommandLookAtType {
    Speaker = 0,
    Listener = 1,
    ECommandLookAtType_MAX = 2,
};

enum class EFT_TriggerType {
    All = 0,
    SceneRig = 1,
    StoryGraph = 2,
    EFT_MAX = 3,
};

enum class EFadeType {
    FadeIn = 0,
    FadeOut = 1,
    HoldFade = 2,
    Manual = 3,
    EFadeType_MAX = 4,
};

enum class EFloatMultiChannelNoiseWaveform {
    CosineWave = 0,
    SineWave = 1,
    PerlinNoise = 2,
    EFloatMultiChannelNoiseWaveform_MAX = 3,
};

enum class ELipsyncFlags {
    NoLipsync = 0,
    Lipsync = 1,
    MouthOnlyLipsyncLocalizedLanguages = 2,
    MouthOnlyLipsync = 3,
    ELipsyncFlags_MAX = 4,
};

enum class EManagedCameraPriority {
    Lowest = 0,
    PassiveCinematic = 1,
    ActiveCinematic = 2,
    Highest = 3,
    EManagedCameraPriority_MAX = 4,
};

enum class EParticleSystemActivation {
    Activate = 0,
    Deactivate = 1,
    ActivateAndDeactivate = 2,
    EParticleSystemActivation_MAX = 3,
};

enum class ERestoreFade {
    Never = 0,
    EndOfAction = 1,
    EndOfSceneRig = 2,
    ERestoreFade_MAX = 3,
};

enum class ESceneAction_AnimateCurves_BlendMode {
    Replace = 0,
    Multiply = 1,
    Additive = 2,
    ESceneAction_AnimateCurves_MAX = 3,
};

enum class ESceneAction_AnimateCurves_FillMode {
    Stretch = 0,
    Hold = 1,
    Repeat = 2,
    ESceneAction_AnimateCurves_MAX = 3,
};

enum class ESceneAction_CameraResetType {
    NoReset = 0,
    BehindAvatar = 1,
    CurrentCameraDirection = 2,
    CurrentCameraYawAndDefaultPitch = 3,
    LookAtLocation = 4,
    ESceneAction_MAX = 5,
};

enum class ESceneAction_ClothingTeleportMode {
    None = 0,
    Teleport = 1,
    TeleportAndReset = 2,
    ESceneAction_MAX = 3,
};

enum class ESceneAction_LookAtPriority {
    Lowest = 0,
    Passive = 1,
    Active = 2,
    Highest = 3,
    ESceneAction_MAX = 4,
};

enum class ESceneAction_PlaySceneRigInitializeType {
    OnStartOfSceneRig = 0,
    OnStartOfAction = 1,
    ESceneAction_MAX = 2,
};

enum class ESceneParameterChangeRequestType {
    String = 0,
    Bool = 1,
    Float = 2,
    Object = 3,
    Int = 4,
    Transform = 5,
    ESceneParameterChangeRequestType_MAX = 6,
};

enum class ESceneRigAnimationPlaybackRange {
    FullClipRange = 0,
    StartEndOffsets = 1,
    StartEndFractions = 2,
    StartOffsetWithDuration = 3,
    ESceneRigAnimationPlaybackRange_MAX = 4,
};

enum class ESceneRigAnimationPlaybackSpeed {
    NaturalSpeed = 0,
    FillActionDuration = 1,
    UseSpeedMultiplier = 2,
    ESceneRigAnimationPlaybackSpeed_MAX = 3,
};

enum class ESceneRigAnimationRootBlendMode {
    BlendRootWithAnimation = 0,
    DoNotBlendRoot = 1,
    ESceneRigAnimationRootBlendMode_MAX = 2,
};

enum class ESceneRigAnimationTrackConstraintMode {
    ConstrainComponent = 0,
    ConstrainActor = 1,
    ESceneRigAnimationTrackConstraintMode_MAX = 2,
};

enum class ESceneRigCameraAttachment {
    Stage_Root = 0,
    Avatar_Head = 1,
    A1_Head = 2,
    A2_Head = 3,
    B1_Head = 4,
    B2_Head = 5,
    ESceneRigCameraAttachment_MAX = 6,
};

enum class ESceneRigCameraProxyActor_ValidCameraType {
    CheckObstructions = 0,
    AlwaysValid = 1,
    AlwaysInValid = 2,
    ESceneRigCameraProxyActor_MAX = 3,
};

enum class ESceneRigPreparingToInitializePhase {
    Uninitialized = 0,
    WorldTransitioning = 1,
    RequestingRequiredLevels = 2,
    LoadingRequiredLevels = 3,
    WaitingToCompleteStreaming = 4,
    WaitingForLoadingDependencies = 5,
    PreparedToInitialize = 6,
    ESceneRigPreparingToInitializePhase_MAX = 7,
};

enum class ESceneRigProxyActor_PlatformHide {
    None = 0,
    SwitchOnly = 1,
    LastGenAndSwitch = 2,
    ESceneRigProxyActor_MAX = 3,
};

enum class ESceneRigStageRoleType {
    NONE = 0,
    Foreground = 1,
    Background = 2,
    Extra = 3,
    Prop = 4,
    ESceneRigStageRoleType_MAX = 5,
};

enum class EStoryGraphActorDependencies {
    WaitingForCurtain = 1,
    WaitingForAmbient = 2,
    EStoryGraphActorDependencies_MAX = 3,
};

enum class EStoryGraphActorState {
    StoryNotStarted = 0,
    StoryReadyToStart = 1,
    StoryPlaying = 2,
    StoryFinished = 3,
    EStoryGraphActorState_MAX = 4,
};

