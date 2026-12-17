#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/EReticuleState.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UWidget;

    // Super Size: 0x2E8
    // Size: 0x3C8 (unaligned: 0x3C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UReticule : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        bool IsSubReticuleVisible{}; // 0x2E8
        bool UseWeakSub{}; // 0x2E9
        uint8 padding_1[0x2]{}; // 0x2EA
        float SubReticuleMoveToTargetTime{}; // 0x2EC
        float FinisherMaxSpeed{}; // 0x2F0
        float FinisherAcceleration{}; // 0x2F4
        bool IsFinisherOverlapped{}; // 0x2F8
        bool IsBestFinisherOverlapped{}; // 0x2F9
        bool PreventFinisherWhenNotOverlapped{}; // 0x2FA
        bool UseLinearFinisherReticule{}; // 0x2FB
        float FinisherStartAngle{}; // 0x2FC
        float FinisherLinearStartDistance{}; // 0x300
        float InitialFinisherReticuleDelay{}; // 0x304
        float OverlapHalfAngle{}; // 0x308
        float BestOverlapHalfAngle{}; // 0x30C
        float HoldFinisherTime{}; // 0x310
        uint8 padding_2[0x4]{}; // 0x314
        UCanvasPanel* FinisherCircle{}; // 0x318
        UCanvasPanel* FinisherRing{}; // 0x320
        UImage* FinisherCircleImage{}; // 0x328
        UImage* FinisherRingImage{}; // 0x330
        UWidget* ReticulePanel{}; // 0x338
        UImage* Primary{}; // 0x340
        EReticuleState ReticuleState{}; // 0x348
        bool IsReticuleVisible{}; // 0x349
        bool IsCombatReticuleVisible{}; // 0x34A
        bool IsTargetReticuleVisible{}; // 0x34B
        uint8 padding_3[0x7C]{}; // 0x34C

        // Functions.
        void UseWeakReticuleBP(bool InUseWeakSub)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:UseWeakReticuleBP", 1)
            UE_COPY_PROPERTY_CUSTOM(InUseWeakSub, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowTargetReticule(bool IsVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:ShowTargetReticule", 1)
            UE_COPY_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowCombatReticule(bool IsVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:ShowCombatReticule", 1)
            UE_COPY_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Show(bool IsVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:Show", 1)
            UE_COPY_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupForLinearFinisher()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:SetupForLinearFinisher", 0)
            UE_CALL_FUNCTION()
        }
        void SetupForCircularFinisher()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:SetupForCircularFinisher", 0)
            UE_CALL_FUNCTION()
        }
        void SetState(EReticuleState State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:SetState", 1)
            UE_COPY_PROPERTY_CUSTOM(State, EReticuleState, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFinisherNormalizedAngle(float NormalizedAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:SetFinisherNormalizedAngle", 4)
            UE_COPY_PROPERTY_CUSTOM(NormalizedAngle, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFinisherActive(bool FinisherActiveIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:SetFinisherActive", 1)
            UE_COPY_PROPERTY_CUSTOM(FinisherActiveIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleShowTargetReticule(bool IsVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:HandleShowTargetReticule", 1)
            UE_COPY_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleShowSub(bool IsVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:HandleShowSub", 1)
            UE_COPY_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleShowRing(bool IsVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:HandleShowRing", 1)
            UE_COPY_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleShowCombatReticule(bool IsVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:HandleShowCombatReticule", 1)
            UE_COPY_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleShow(bool IsVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:HandleShow", 1)
            UE_COPY_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleSetTargetRingPosition(FVector2D Position)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:HandleSetTargetRingPosition", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void HandleSetSubPosition(FVector2D Position)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:HandleSetSubPosition", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void HandleSetState(EReticuleState State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:HandleSetState", 1)
            UE_COPY_PROPERTY_CUSTOM(State, EReticuleState, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleSetPrimaryPosition(FVector2D Position)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:HandleSetPrimaryPosition", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void HandleOverlapping(bool Overlapping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:HandleOverlapping", 1)
            UE_COPY_PROPERTY_CUSTOM(Overlapping, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleFire()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:HandleFire", 0)
            UE_CALL_FUNCTION()
        }
        void HandleFinisherActiveChanged(bool FinisherActiveIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:HandleFinisherActiveChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(FinisherActiveIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleFadeFinisher()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:HandleFadeFinisher", 0)
            UE_CALL_FUNCTION()
        }
        void HandleBestOverlapping(bool Overlapping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:HandleBestOverlapping", 1)
            UE_COPY_PROPERTY_CUSTOM(Overlapping, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        EReticuleState GetState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:GetState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EReticuleState, 0x0)
        }
        bool GetFinisherActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Reticule:GetFinisherActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
