#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIPathScheduler/BranchTagCommand.hpp>
#include <UE4SS_SDK/Script/AIPathScheduler/PathScheduleData.hpp>
#include <UE4SS_SDK/Script/AIPathScheduler/StationTagCommand.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UPathComponent;

    // Super Size: 0x248
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API AAIPath : public WSDK::AActor
    {
    public:
        // Properties.
        float BlendScale{}; // 0x248
        bool UseAsEscapePath{}; // 0x24C
        bool BranchOnly{}; // 0x24D
        uint8 padding_1[0x2]{}; // 0x24E
        TArray<FPathScheduleData> PathSchedule{}; // 0x250
        bool bStartActive{}; // 0x260
        bool bApparateOnDeactivate{}; // 0x261
        bool bAllowGroups{}; // 0x262
        uint8 padding_2[0x1]{}; // 0x263
        float MinStationHangTime{}; // 0x264
        float MaxStationHangTime{}; // 0x268
        uint8 padding_3[0x4]{}; // 0x26C
        UPathComponent* PathComponent{}; // 0x270
        TArray<FBranchTagCommand> BranchCommands{}; // 0x278
        TArray<FStationTagCommand> StationCommands{}; // 0x288
        bool bDataTransfered{}; // 0x298
        uint8 padding_4[0x8F]{}; // 0x299

        // Functions.
        void EnableApparate(bool InEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIPathScheduler.AIPath:EnableApparate", 1)
            UE_COPY_PROPERTY_CUSTOM(InEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Deactivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIPathScheduler.AIPath:Deactivate", 0)
            UE_CALL_FUNCTION()
        }
        void Activate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIPathScheduler.AIPath:Activate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
