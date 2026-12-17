#ifndef UE4SS_SDK_RecordMovieInterface_HPP
#define UE4SS_SDK_RecordMovieInterface_HPP

struct FRenderedCinematicInfo
{
    FString OutVideoPath;                                                             // 0x0000 (size: 0x10)
    FString CinematicName;                                                            // 0x0010 (size: 0x10)
    FString Description;                                                              // 0x0020 (size: 0x10)
    FString SceneRigPath;                                                             // 0x0030 (size: 0x10)
    FString ShotgunStatus;                                                            // 0x0040 (size: 0x10)
    FString Tier;                                                                     // 0x0050 (size: 0x10)
    bool bUploadToShotgun;                                                            // 0x0060 (size: 0x1)
    bool bWasRenderSuccessful;                                                        // 0x0061 (size: 0x1)
    bool bAudioOnly;                                                                  // 0x0062 (size: 0x1)
    bool bHasOverlay;                                                                 // 0x0063 (size: 0x1)
    bool bUsingUnlit;                                                                 // 0x0064 (size: 0x1)
    int32 DesiredRecordTime;                                                          // 0x0068 (size: 0x4)
    int32 ActualRecordTime;                                                           // 0x006C (size: 0x4)

}; // Size: 0x70

struct FRenderedCinematicJsonOutput
{
    TArray<FRenderedCinematicInfo> CinematicInfos;                                    // 0x0000 (size: 0x10)

}; // Size: 0x10

class IRecordMovieInterface : public IInterface
{
}; // Size: 0x28

#endif
