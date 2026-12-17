#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LevelSequence/LevelSequencePlayerSnapshot.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ALevelSequenceActor;
    class ULevelSequenceBurnInInitSettings;
    class UObject;

    // Super Size: 0x268
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API ULevelSequenceBurnIn : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FLevelSequencePlayerSnapshot FrameInformation{}; // 0x268
        ALevelSequenceActor* LevelSequenceActor{}; // 0x320

        // Functions.
        void SetSettings(UObject* InSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceBurnIn:SetSettings", 8)
            UE_COPY_PROPERTY_CUSTOM(InSettings, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        TSubclassOf<ULevelSequenceBurnInInitSettings> GetSettingsClass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceBurnIn:GetSettingsClass", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSubclassOf<ULevelSequenceBurnInInitSettings>, 0x0)
        }
    };


}
