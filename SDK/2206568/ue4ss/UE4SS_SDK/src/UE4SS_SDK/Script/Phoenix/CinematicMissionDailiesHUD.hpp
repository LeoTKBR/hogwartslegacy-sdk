#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CinematicBatchHUD.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class USceneRig;
    class USceneRigPlayer;

    // Super Size: 0x278
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCinematicMissionDailiesHUD : public WSDK::UCinematicBatchHUD
    {
    public:
        // Properties.
        FString SceneRigName{}; // 0x278
        FString StoryGraphName{}; // 0x288
        FString MissionID{}; // 0x298
        bool bTotalFramesSet{}; // 0x2A8
        bool bHasSceneRigBeenInitialized{}; // 0x2A9
        uint8 padding_1[0x6]{}; // 0x2AA

        // Functions.
        void UpdateStoryGraphName(FString& NewSGName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CinematicMissionDailiesHUD:UpdateStoryGraphName", 16)
            UE_COPY_PROPERTY_CUSTOM(NewSGName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateSceneRigName(FString& NewSRName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CinematicMissionDailiesHUD:UpdateSceneRigName", 16)
            UE_COPY_PROPERTY_CUSTOM(NewSRName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateMissionID(FString& NewMissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CinematicMissionDailiesHUD:UpdateMissionID", 16)
            UE_COPY_PROPERTY_CUSTOM(NewMissionID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowSR()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CinematicMissionDailiesHUD:ShowSR", 0)
            UE_CALL_FUNCTION()
        }
        void ShowSG()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CinematicMissionDailiesHUD:ShowSG", 0)
            UE_CALL_FUNCTION()
        }
        void ShowFrames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CinematicMissionDailiesHUD:ShowFrames", 0)
            UE_CALL_FUNCTION()
        }
        void SetSceneRig(USceneRig* InSceneRig)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CinematicMissionDailiesHUD:SetSceneRig", 8)
            UE_COPY_PROPERTY_CUSTOM(InSceneRig, USceneRig*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSceneRigChanged()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CinematicMissionDailiesHUD:OnSceneRigChanged", 0)
            UE_CALL_FUNCTION()
        }
        void HideSR()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CinematicMissionDailiesHUD:HideSR", 0)
            UE_CALL_FUNCTION()
        }
        void HideSG()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CinematicMissionDailiesHUD:HideSG", 0)
            UE_CALL_FUNCTION()
        }
        void HideFrames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CinematicMissionDailiesHUD:HideFrames", 0)
            UE_CALL_FUNCTION()
        }
        float GetHUDSRLength(USceneRigPlayer* SceneRigPlayer, USceneRig* InSceneRig, bool bInFrames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CinematicMissionDailiesHUD:GetHUDSRLength", 24)
            UE_COPY_PROPERTY_CUSTOM(SceneRigPlayer, USceneRigPlayer*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSceneRig, USceneRig*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInFrames, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x14)
        }
        float GetActiveSRFrame(USceneRigPlayer* SceneRigPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CinematicMissionDailiesHUD:GetActiveSRFrame", 12)
            UE_COPY_PROPERTY_CUSTOM(SceneRigPlayer, USceneRigPlayer*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
    };


}
