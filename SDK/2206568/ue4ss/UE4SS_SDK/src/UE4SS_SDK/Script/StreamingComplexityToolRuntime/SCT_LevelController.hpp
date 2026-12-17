#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class USCT_StreamingEventWrapper;
    class UWorld;

    // Super Size: 0x248
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API ASCT_LevelController : public WSDK::AActor
    {
    public:
        // Properties.
        TSoftObjectPtr<UWorld> LevelToAnalyzePtr{}; // 0x248
        TArray<TSoftObjectPtr<UWorld>> ConstLevelsToStream{}; // 0x270
        bool bUseBlockingStreaming{}; // 0x280
        bool bRunLevelMiners{}; // 0x281
        uint8 padding_1[0x6]{}; // 0x282
        TArray<FName> MinerNamesToRun{}; // 0x288
        bool bFlushAsyncThreadBeforeStreaming{}; // 0x298
        bool bStreamLevelsIndependently{}; // 0x299
        bool bUnloadLevelsPriorExit{}; // 0x29A
        bool bExitAtEnd{}; // 0x29B
        uint8 padding_2[0x2C]{}; // 0x29C
        TArray<USCT_StreamingEventWrapper*> StreamingEvents{}; // 0x2C8
        UWorld* LevelToAnalyze{}; // 0x2D8
        uint8 padding_3[0x8]{}; // 0x2E0

        // Functions.
    };


}
