#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/LevelScriptActor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ULevelStreamingDynamic;
    class UObject;
    class UPopupScreen;
    class UUI_BP_FirstTimeFlow_C;
    class UUI_BP_PSO_FS_C;

    // Super Size: 0x250
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API ARootLevel_C : public WSDK::ALevelScriptActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x250
        ULevelStreamingDynamic* FrontendLevel{}; // 0x258
        ULevelStreamingDynamic* GlobalSkyLevel{}; // 0x260
        ULevelStreamingDynamic* IntroRootLevel{}; // 0x268
        ULevelStreamingDynamic* AvatarCreatorLevel{}; // 0x270
        ULevelStreamingDynamic* LondonLevel{}; // 0x278
        bool bPrintDebugStrings{}; // 0x280
        uint8 padding_1[0x7]{}; // 0x281
        UUI_BP_FirstTimeFlow_C* FirstTimeFlowWidget{}; // 0x288
        FHermesBPDelegateHandle NewCharClickedHandle{}; // 0x290
        FHermesBPDelegateHandle AvatarFinalizedHandle{}; // 0x2A0
        UUI_BP_PSO_FS_C* PSOScreenWidget{}; // 0x2B0
        bool bMapSystemInitialized{}; // 0x2B8
        bool bPSOsLoaded{}; // 0x2B9
        uint8 padding_2[0x6]{}; // 0x2BA
        FHermesBPDelegateHandle BeaconsLoadedHandle{}; // 0x2C0

        // Functions.
        void ShowPSOLoadScreen()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:ShowPSOLoadScreen", 0)
            UE_CALL_FUNCTION()
        }
        void ShowNewCharacter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:ShowNewCharacter", 0)
            UE_CALL_FUNCTION()
        }
        void ResumePSOCaching()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:ResumePSOCaching", 0)
            UE_CALL_FUNCTION()
        }
        void LoadRequestedSaveGame()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:LoadRequestedSaveGame", 0)
            UE_CALL_FUNCTION()
        }
        void IsLoadingFromRestart(bool& bIsLoadingFromRestart)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:IsLoadingFromRestart", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsLoadingFromRestart, bool, 0x0)
        }
        void ShowLondonLevel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:ShowLondonLevel", 0)
            UE_CALL_FUNCTION()
        }
        void UnloadLondonLevel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:UnloadLondonLevel", 0)
            UE_CALL_FUNCTION()
        }
        void LoadLondonLevel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:LoadLondonLevel", 0)
            UE_CALL_FUNCTION()
        }
        void UnloadGlobalSky()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:UnloadGlobalSky", 0)
            UE_CALL_FUNCTION()
        }
        void ShowGlobalSky()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:ShowGlobalSky", 0)
            UE_CALL_FUNCTION()
        }
        void LoadGlobalSky(bool bShow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:LoadGlobalSky", 1)
            UE_COPY_PROPERTY_CUSTOM(bShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowAvatarCreatorLevel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:ShowAvatarCreatorLevel", 0)
            UE_CALL_FUNCTION()
        }
        void UnloadAvatarCreatorLevel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:UnloadAvatarCreatorLevel", 0)
            UE_CALL_FUNCTION()
        }
        void LoadAvatarCreatorLevel(bool bShow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:LoadAvatarCreatorLevel", 1)
            UE_COPY_PROPERTY_CUSTOM(bShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnloadFrontEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:UnloadFrontEnd", 0)
            UE_CALL_FUNCTION()
        }
        void LoadFrontend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:LoadFrontend", 0)
            UE_CALL_FUNCTION()
        }
        bool IsLoadGame()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:IsLoadGame", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ShowPlayer(bool bShow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:ShowPlayer", 1)
            UE_COPY_PROPERTY_CUSTOM(bShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHUDVisibility(bool bVisible, bool RemovingState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:SetHUDVisibility", 2)
            UE_COPY_PROPERTY_CUSTOM(bVisible, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RemovingState, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void AreAllSublevelsVisible(TArray<ULevelStreamingDynamic*>& Array, bool& bAllLoaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:AreAllSublevelsVisible", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<ULevelStreamingDynamic*>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bAllLoaded, bool, 0x10)
        }
        void AreAllSublevelsLoaded(TArray<ULevelStreamingDynamic*>& Array, bool& bAllLoaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:AreAllSublevelsLoaded", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<ULevelStreamingDynamic*>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bAllLoaded, bool, 0x10)
        }
        void LoadIntroRoot()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:LoadIntroRoot", 0)
            UE_CALL_FUNCTION()
        }
        void PrintString(FString& String, FLinearColor Color)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:PrintString", 32)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x10, 0xC)
            UE_CALL_FUNCTION()
        }
        void CurtainRaised_E8EC53644D53D2AAF6BC15BCA37C5F16()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:CurtainRaised_E8EC53644D53D2AAF6BC15BCA37C5F16", 0)
            UE_CALL_FUNCTION()
        }
        void CurtainRaised_719B12A84487D57F5F2C03BDBFDB81B0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:CurtainRaised_719B12A84487D57F5F2C03BDBFDB81B0", 0)
            UE_CALL_FUNCTION()
        }
        void CurtainRaised_8E9B3FCE44434535ED1F4898D20AE4A3()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:CurtainRaised_8E9B3FCE44434535ED1F4898D20AE4A3", 0)
            UE_CALL_FUNCTION()
        }
        void Complete_18ACD14D4D2AE081A6E8B095185A9E32()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:Complete_18ACD14D4D2AE081A6E8B095185A9E32", 0)
            UE_CALL_FUNCTION()
        }
        void Complete_2AA0D30B40366D78C9EF3CA710BE16FC()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:Complete_2AA0D30B40366D78C9EF3CA710BE16FC", 0)
            UE_CALL_FUNCTION()
        }
        void CurtainRaised_B0AA608842C141D688E142948D6B420A()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:CurtainRaised_B0AA608842C141D688E142948D6B420A", 0)
            UE_CALL_FUNCTION()
        }
        void CurtainRaised_221FAF4A49C5DE0CDD169185CB092566()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:CurtainRaised_221FAF4A49C5DE0CDD169185CB092566", 0)
            UE_CALL_FUNCTION()
        }
        void CurtainRaised_308763E043A510A6360585929689F005()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:CurtainRaised_308763E043A510A6360585929689F005", 0)
            UE_CALL_FUNCTION()
        }
        void CurtainRaised_0AB342D049A49891F07D05A20BF48471()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:CurtainRaised_0AB342D049A49891F07D05A20BF48471", 0)
            UE_CALL_FUNCTION()
        }
        void CurtainRaised_FA8189904516377DEADA4289AAFE6B4A()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:CurtainRaised_FA8189904516377DEADA4289AAFE6B4A", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void OnFrontEndLoaded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:OnFrontEndLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void AvatarFinalized(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:AvatarFinalized", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFirstTimeFlowWidgetComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:OnFirstTimeFlowWidgetComplete", 0)
            UE_CALL_FUNCTION()
        }
        void PlayPortkeyLanding(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:PlayPortkeyLanding", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAvCreatorLevelLoaded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:OnAvCreatorLevelLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnAvCreatorLevelShown()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:OnAvCreatorLevelShown", 0)
            UE_CALL_FUNCTION()
        }
        void CarriageRideComplete(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:CarriageRideComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void PopupClosedEvent_Event_0(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:PopupClosedEvent_Event_0", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnIntroRootLoaded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:OnIntroRootLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnIntroRootShown()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:OnIntroRootShown", 0)
            UE_CALL_FUNCTION()
        }
        void GringottsCP2Ready(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:GringottsCP2Ready", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void VoidCP3Ready(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:VoidCP3Ready", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFrontendHidden()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:OnFrontendHidden", 0)
            UE_CALL_FUNCTION()
        }
        void OnLondonLevelLoaded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:OnLondonLevelLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnLondonLevelShown()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:OnLondonLevelShown", 0)
            UE_CALL_FUNCTION()
        }
        void TransitionToAvatarCreator(bool bCanBackOut)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:TransitionToAvatarCreator", 1)
            UE_COPY_PROPERTY_CUSTOM(bCanBackOut, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFrontEndShown()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:OnFrontEndShown", 0)
            UE_CALL_FUNCTION()
        }
        void NewCharacterClicked(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:NewCharacterClicked", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CancelAvatarCreator(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:CancelAvatarCreator", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void VoidCP4Ready(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:VoidCP4Ready", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void VoidCP5Ready(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:VoidCP5Ready", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void GoToLondon(bool bFromLoad)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:GoToLondon", 1)
            UE_COPY_PROPERTY_CUSTOM(bFromLoad, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAllCrossGenSaveDatatransferred(bool bResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:OnAllCrossGenSaveData transferred", 1)
            UE_COPY_PROPERTY_CUSTOM(bResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void VoidCP6Ready(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:VoidCP6Ready", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PSOScreenComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:PSOScreenComplete", 0)
            UE_CALL_FUNCTION()
        }
        void OverlandBeaconsLoaded(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:OverlandBeaconsLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_RootLevel(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/RootLevel.RootLevel_C:ExecuteUbergraph_RootLevel", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
