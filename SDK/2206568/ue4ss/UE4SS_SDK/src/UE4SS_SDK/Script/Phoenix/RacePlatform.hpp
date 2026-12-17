#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UBroomChallengeScreen;
    class UCognitionStimuliSourceComponent;

    // Super Size: 0x248
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API ARacePlatform : public WSDK::AActor
    {
    public:
        // Properties.
        UCognitionStimuliSourceComponent* CognitionStimuliSource{}; // 0x248
        FDbSingleColumnInfo RaceId{}; // 0x250
        TSubclassOf<UBroomChallengeScreen> RaceWidgetClass{}; // 0x2D8

        // Functions.
        void OnPlatformUnlocked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RacePlatform:OnPlatformUnlocked", 0)
            UE_CALL_FUNCTION()
        }
        void OnPlatformLocked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RacePlatform:OnPlatformLocked", 0)
            UE_CALL_FUNCTION()
        }
    };


}
