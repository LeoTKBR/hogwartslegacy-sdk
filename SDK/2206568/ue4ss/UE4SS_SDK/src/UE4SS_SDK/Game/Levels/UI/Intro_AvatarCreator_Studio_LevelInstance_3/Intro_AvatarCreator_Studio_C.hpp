#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimationShim/DialogueDataTableHandles.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/LevelScriptActor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ACineCameraActor;
    class AUI_BP_DummyActor_C;
    class UDataTable;
    class UObject;
    class UUI_BP_AvatarCreator_C;

    // Super Size: 0x250
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API AIntro_AvatarCreator_Studio_C : public WSDK::ALevelScriptActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x250
        FDialogueDataTableHandles PlayerMaleFemaleDialogueDataTableForceLoadHandles{}; // 0x258
        float MinCurtainTime{}; // 0x268
        bool CurtainLowered{}; // 0x26C
        bool TimerExpired{}; // 0x26D
        bool AvatarUIReady{}; // 0x26E
        uint8 padding_1[0x1]{}; // 0x26F
        float ShowLoadScreenTime{}; // 0x270
        uint8 padding_2[0x4]{}; // 0x274
        UUI_BP_AvatarCreator_C* AvatarCreatorUI{}; // 0x278
        UDataTable* GlassesDataTable{}; // 0x280
        ACineCameraActor* BodyCam_ExecuteUbergraph_Intro_AvatarCreator_Studio_RefProperty{}; // 0x288
        ACineCameraActor* HeadCam_ExecuteUbergraph_Intro_AvatarCreator_Studio_RefProperty{}; // 0x290
        AUI_BP_DummyActor_C* Player0_ExecuteUbergraph_Intro_AvatarCreator_Studio_RefProperty{}; // 0x298
        ACineCameraActor* LetterCam_ExecuteUbergraph_Intro_AvatarCreator_Studio_RefProperty{}; // 0x2A0

        // Functions.
        void GetAvatarCreatorGlassesGearAppearanceIDs(TArray<FName>& OutGearAppearanceIds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Intro_AvatarCreator_Studio_LevelInstance_3.Intro_AvatarCreator_Studio_C:GetAvatarCreatorGlassesGearAppearanceIDs", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutGearAppearanceIds, TArray<FName>, 0x0)
        }
        void UnloadSublevels()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Intro_AvatarCreator_Studio_LevelInstance_3.Intro_AvatarCreator_Studio_C:UnloadSublevels", 0)
            UE_CALL_FUNCTION()
        }
        void LoadIntroRoot()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Intro_AvatarCreator_Studio_LevelInstance_3.Intro_AvatarCreator_Studio_C:LoadIntroRoot", 0)
            UE_CALL_FUNCTION()
        }
        void LoadSublevels()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Intro_AvatarCreator_Studio_LevelInstance_3.Intro_AvatarCreator_Studio_C:LoadSublevels", 0)
            UE_CALL_FUNCTION()
        }
        void Complete_CFE4BD844A254A5100AA1B938D237B47()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Intro_AvatarCreator_Studio_LevelInstance_3.Intro_AvatarCreator_Studio_C:Complete_CFE4BD844A254A5100AA1B938D237B47", 0)
            UE_CALL_FUNCTION()
        }
        void CurtainRaised_63EFFFFB4C4496EB09C8CB84C4D01F71()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Intro_AvatarCreator_Studio_LevelInstance_3.Intro_AvatarCreator_Studio_C:CurtainRaised_63EFFFFB4C4496EB09C8CB84C4D01F71", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Intro_AvatarCreator_Studio_LevelInstance_3.Intro_AvatarCreator_Studio_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Intro_AvatarCreator_Studio_LevelInstance_3.Intro_AvatarCreator_Studio_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAllAvatarPresetsLoaded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Intro_AvatarCreator_Studio_LevelInstance_3.Intro_AvatarCreator_Studio_C:OnAllAvatarPresetsLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void FrontendCameraChange(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Intro_AvatarCreator_Studio_LevelInstance_3.Intro_AvatarCreator_Studio_C:FrontendCameraChange", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void AvatarCreatorReady()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Intro_AvatarCreator_Studio_LevelInstance_3.Intro_AvatarCreator_Studio_C:AvatarCreatorReady", 0)
            UE_CALL_FUNCTION()
        }
        void GotoAvatarUIifReady()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Intro_AvatarCreator_Studio_LevelInstance_3.Intro_AvatarCreator_Studio_C:GotoAvatarUIifReady", 0)
            UE_CALL_FUNCTION()
        }
        void CurtainTimer()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Intro_AvatarCreator_Studio_LevelInstance_3.Intro_AvatarCreator_Studio_C:CurtainTimer", 0)
            UE_CALL_FUNCTION()
        }
        void ShowLoadScreen()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Intro_AvatarCreator_Studio_LevelInstance_3.Intro_AvatarCreator_Studio_C:ShowLoadScreen", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_Intro_AvatarCreator_Studio(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Intro_AvatarCreator_Studio_LevelInstance_3.Intro_AvatarCreator_Studio_C:ExecuteUbergraph_Intro_AvatarCreator_Studio", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
