#ifndef UE4SS_SDK_AIPathScheduler_HPP
#define UE4SS_SDK_AIPathScheduler_HPP

#include "AIPathScheduler_enums.hpp"

struct FBaseTagCommand
{
    ETagType TagCommandType;                                                          // 0x0000 (size: 0x1)

}; // Size: 0x1

struct FBranchTagCommand : public FBaseTagCommand
{
    int64 UUID_BranchTo;                                                              // 0x0008 (size: 0x8)
    int32 FromPathPointIndex;                                                         // 0x0010 (size: 0x4)
    int32 ToPathPointIndex;                                                           // 0x0014 (size: 0x4)
    float Probability;                                                                // 0x0018 (size: 0x4)
    ETrafficFlow ForwardToBranchDirection;                                            // 0x001C (size: 0x1)
    ETrafficFlow BackwardToBranchDirection;                                           // 0x001D (size: 0x1)

}; // Size: 0x20

struct FPathScheduleData
{
    int32 StartTime;                                                                  // 0x0000 (size: 0x4)
    uint8 DaysMask;                                                                   // 0x0004 (size: 0x1)
    int32 SpawnDensity;                                                               // 0x0008 (size: 0x4)
    uint8 HouseAndGender;                                                             // 0x000C (size: 0x1)
    uint32 HoboType;                                                                  // 0x0010 (size: 0x4)
    TArray<FTypeWeight> Weights;                                                      // 0x0018 (size: 0x10)

}; // Size: 0x30

struct FStationTagCommand : public FBaseTagCommand
{
    int64 UUID_AIPath;                                                                // 0x0008 (size: 0x8)
    int32 FromPathPointIndex;                                                         // 0x0010 (size: 0x4)
    float Probability;                                                                // 0x0014 (size: 0x4)
    FName SiteLocation;                                                               // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FTypeWeight
{
    int32 Type;                                                                       // 0x0000 (size: 0x4)
    float weight;                                                                     // 0x0004 (size: 0x4)

}; // Size: 0x8

class AAIPath : public AActor
{
    float BlendScale;                                                                 // 0x0248 (size: 0x4)
    bool UseAsEscapePath;                                                             // 0x024C (size: 0x1)
    bool BranchOnly;                                                                  // 0x024D (size: 0x1)
    TArray<FPathScheduleData> PathSchedule;                                           // 0x0250 (size: 0x10)
    bool bStartActive;                                                                // 0x0260 (size: 0x1)
    bool bApparateOnDeactivate;                                                       // 0x0261 (size: 0x1)
    bool bAllowGroups;                                                                // 0x0262 (size: 0x1)
    float MinStationHangTime;                                                         // 0x0264 (size: 0x4)
    float MaxStationHangTime;                                                         // 0x0268 (size: 0x4)
    class UPathComponent* PathComponent;                                              // 0x0270 (size: 0x8)
    TArray<FBranchTagCommand> BranchCommands;                                         // 0x0278 (size: 0x10)
    TArray<FStationTagCommand> StationCommands;                                       // 0x0288 (size: 0x10)
    bool bDataTransfered;                                                             // 0x0298 (size: 0x1)

    void EnableApparate(bool InEnable);
    void Deactivate();
    void Activate();
}; // Size: 0x328

#endif
