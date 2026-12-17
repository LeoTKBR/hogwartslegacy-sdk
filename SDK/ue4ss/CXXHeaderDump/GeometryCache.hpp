#ifndef UE4SS_SDK_GeometryCache_HPP
#define UE4SS_SDK_GeometryCache_HPP

struct FGeometryCacheMeshBatchInfo
{
}; // Size: 0xC

struct FGeometryCacheMeshData
{
}; // Size: 0xB0

struct FGeometryCacheVertexInfo
{
}; // Size: 0x8

struct FTrackRenderData
{
}; // Size: 0x70

class AGeometryCacheActor : public AActor
{
    class UGeometryCacheComponent* GeometryCacheComponent;                            // 0x0248 (size: 0x8)

    void GetGeometryCacheComponent();
}; // Size: 0x250

class UDEPRECATED_GeometryCacheTrack_FlipbookAnimation : public UGeometryCacheTrack
{
    uint32 NumMeshSamples;                                                            // 0x0058 (size: 0x4)

    void AddMeshSample(const FGeometryCacheMeshData& MeshData, const float SampleTime);
}; // Size: 0x80

class UDEPRECATED_GeometryCacheTrack_TransformAnimation : public UGeometryCacheTrack
{

    void SetMesh(const FGeometryCacheMeshData& NewMeshData);
}; // Size: 0x108

class UDEPRECATED_GeometryCacheTrack_TransformGroupAnimation : public UGeometryCacheTrack
{

    void SetMesh(const FGeometryCacheMeshData& NewMeshData);
}; // Size: 0x108

class UGeometryCache : public UObject
{
    TArray<UMaterialInterface*> Materials;                                            // 0x0030 (size: 0x10)
    TArray<UGeometryCacheTrack*> Tracks;                                              // 0x0040 (size: 0x10)
    int32 StartFrame;                                                                 // 0x0060 (size: 0x4)
    int32 EndFrame;                                                                   // 0x0064 (size: 0x4)
    uint64 Hash;                                                                      // 0x0068 (size: 0x8)

}; // Size: 0x70

class UGeometryCacheCodecBase : public UObject
{
    TArray<int32> TopologyRanges;                                                     // 0x0028 (size: 0x10)

}; // Size: 0x38

class UGeometryCacheCodecRaw : public UGeometryCacheCodecBase
{
    int32 DummyProperty;                                                              // 0x0038 (size: 0x4)

}; // Size: 0x40

class UGeometryCacheCodecV1 : public UGeometryCacheCodecBase
{
}; // Size: 0x40

class UGeometryCacheComponent : public UMeshComponent
{
    class UGeometryCache* GeometryCache;                                              // 0x04A8 (size: 0x8)
    bool bRunning;                                                                    // 0x04B0 (size: 0x1)
    bool bLooping;                                                                    // 0x04B1 (size: 0x1)
    bool bExtrapolateFrames;                                                          // 0x04B2 (size: 0x1)
    float StartTimeOffset;                                                            // 0x04B4 (size: 0x4)
    float PlaybackSpeed;                                                              // 0x04B8 (size: 0x4)
    float MotionVectorScale;                                                          // 0x04BC (size: 0x4)
    int32 NumTracks;                                                                  // 0x04C0 (size: 0x4)
    float ElapsedTime;                                                                // 0x04C4 (size: 0x4)
    float Duration;                                                                   // 0x04FC (size: 0x4)
    bool bManualTick;                                                                 // 0x0500 (size: 0x1)
    float PrefetchSeconds;                                                            // 0x0504 (size: 0x4)

    void TickAtThisTime(const float Time, bool bInIsRunning, bool bInBackwards, bool bInIsLooping);
    void Stop();
    void SetStartTimeOffset(const float NewStartTimeOffset);
    void SetPlaybackSpeed(const float NewPlaybackSpeed);
    void SetMotionVectorScale(const float NewMotionVectorScale);
    void SetLooping(const bool bNewLooping);
    void SetGeometryCache(class UGeometryCache* NewGeomCache);
    void SetExtrapolateFrames(const bool bNewExtrapolating);
    void PlayReversedFromEnd();
    void PlayReversed();
    void PlayFromStart();
    void Play();
    void Pause();
    void IsPlayingReversed();
    void IsPlaying();
    void IsLooping();
    void IsExtrapolatingFrames();
    void GetStartTimeOffset();
    void GetPlaybackSpeed();
    void GetPlaybackDirection();
    void GetNumberOfFrames();
    void GetMotionVectorScale();
    void GetDuration();
    void GetAnimationTime();
}; // Size: 0x510

class UGeometryCacheTrack : public UObject
{
    float Duration;                                                                   // 0x0028 (size: 0x4)

}; // Size: 0x58

class UGeometryCacheTrackStreamable : public UGeometryCacheTrack
{
    class UGeometryCacheCodecBase* Codec;                                             // 0x0058 (size: 0x8)
    float StartSampleTime;                                                            // 0x00C8 (size: 0x4)

}; // Size: 0xD8

#endif
