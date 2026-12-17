#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/BroomChallengeScreen.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ARace;
    class UObject;
    class UPhoenixTextBlock;
    class UUI_BP_BroomPosition_C;
    class UUI_BP_FG_DetailsPanelBack_C;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UWidgetAnimation;

    // Super Size: 0x380
    // Size: 0x430 (unaligned: 0x42D, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_BroomChallengeAccept_C : public WSDK::UBroomChallengeScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x380
        UWidgetAnimation* BREventPopupOff{}; // 0x388
        UWidgetAnimation* PlayerFifthPlaceNumOn{}; // 0x390
        UWidgetAnimation* PlayerFourthPlaceNumOn{}; // 0x398
        UWidgetAnimation* PlayerThirdPlaceNumOn{}; // 0x3A0
        UWidgetAnimation* PlayerSecondPlaceNumOn{}; // 0x3A8
        UWidgetAnimation* PlayerFirstPlaceNumberOn{}; // 0x3B0
        UWidgetAnimation* BREventPopupOn{}; // 0x3B8
        UUI_BP_Legend_Horizontal_Screen_C* Legend{}; // 0x3C0
        UUI_BP_FG_DetailsPanelBack_C* panelBack{}; // 0x3C8
        UPhoenixTextBlock* PlayersBestTime{}; // 0x3D0
        UPhoenixTextBlock* PlayersBestTimeName{}; // 0x3D8
        UUI_BP_BroomPosition_C* position1{}; // 0x3E0
        UUI_BP_BroomPosition_C* position2{}; // 0x3E8
        UUI_BP_BroomPosition_C* position3{}; // 0x3F0
        UUI_BP_BroomPosition_C* position4{}; // 0x3F8
        UUI_BP_BroomPosition_C* position5{}; // 0x400
        UPhoenixTextBlock* RaceNameText{}; // 0x408
        ARace* RaceObj{}; // 0x410
        TArray<UUI_BP_BroomPosition_C*> PositionArray{}; // 0x418
        int32 OutroIndex{}; // 0x428
        bool RaceStarting{}; // 0x42C

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_BroomChallengeAccept_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Broom/UI_BP_BroomChallengeAccept.UI_BP_BroomChallengeAccept_C:SequenceEvent__ENTRYPOINTUI_BP_BroomChallengeAccept_0", 0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Broom/UI_BP_BroomChallengeAccept.UI_BP_BroomChallengeAccept_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Broom/UI_BP_BroomChallengeAccept.UI_BP_BroomChallengeAccept_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnOutroAnimationComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Broom/UI_BP_BroomChallengeAccept.UI_BP_BroomChallengeAccept_C:OnOutroAnimationComplete", 0)
            UE_CALL_FUNCTION()
        }
        void OnRaceCountdownBegin(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Broom/UI_BP_BroomChallengeAccept.UI_BP_BroomChallengeAccept_C:OnRaceCountdownBegin", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_BroomChallengeAccept(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Broom/UI_BP_BroomChallengeAccept.UI_BP_BroomChallengeAccept_C:ExecuteUbergraph_UI_BP_BroomChallengeAccept", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
