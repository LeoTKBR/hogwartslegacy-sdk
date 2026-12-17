#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/ULocalPlayer.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Enums/ENUM_LoadingProgress/ENUM_LoadingProgress.hpp>

namespace WSDK
{
    class UProgressBar;
    class USizeBox;
    class UTextBlock;

    // Super Size: 0x268
    // Size: 0x298 (unaligned: 0x291, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_Loading_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UProgressBar* ProgressBar_InstallProgress{}; // 0x270
        USizeBox* SizeBox_Loading{}; // 0x278
        UTextBlock* TEXT_RT_3{}; // 0x280
        bool Interp{}; // 0x288
        uint8 padding_1[0x3]{}; // 0x289
        float TargetLoading{}; // 0x28C
        TEnumAsByte<ENUM_LoadingProgress::Type> CurrentPhaseOfLoad{}; // 0x290

        // Functions.
        TEnumAsByte<ENUM_LoadingProgress::Type> GetNextSafePhase()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Loading.UI_Loading_C:GetNextSafePhase", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ENUM_LoadingProgress::Type>, 0x0)
        }
        float GetPhaseValues(TEnumAsByte<ENUM_LoadingProgress::Type> Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Loading.UI_Loading_C:GetPhaseValues", 8)
            UE_COPY_PROPERTY_CUSTOM(Index, TEnumAsByte<ENUM_LoadingProgress::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Loading.UI_Loading_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void StartLoading()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Loading.UI_Loading_C:StartLoading", 0)
            UE_CALL_FUNCTION()
        }
        void PauseLoading()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Loading.UI_Loading_C:PauseLoading", 0)
            UE_CALL_FUNCTION()
        }
        void ResetLoading()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Loading.UI_Loading_C:ResetLoading", 0)
            UE_CALL_FUNCTION()
        }
        void SetLoadingStage(TEnumAsByte<ENUM_LoadingProgress::Type> LoadingStage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Loading.UI_Loading_C:SetLoadingStage", 1)
            UE_COPY_PROPERTY_CUSTOM(LoadingStage, TEnumAsByte<ENUM_LoadingProgress::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void RestartLoading()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Loading.UI_Loading_C:RestartLoading", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_Loading(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Loading.UI_Loading_C:ExecuteUbergraph_UI_Loading", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
