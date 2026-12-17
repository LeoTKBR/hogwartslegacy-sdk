#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>

namespace WSDK
{
    // Super Size: 0x328
    // Size: 0x348 (unaligned: 0x348, alignment: 0x8)
    class RC_UE4SS_SDK_API UFancyProgressBar : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        float DelayBeforeDecay{}; // 0x328
        float DecayDuration{}; // 0x32C
        float mProgress{}; // 0x330
        float mGhostProgress{}; // 0x334
        float mPreDecayProgress{}; // 0x338
        float mPreDecayGhostProgress{}; // 0x33C
        float mInactiveDelayTimer{}; // 0x340
        float mDecayTimer{}; // 0x344

        // Functions.
        void SetProgress(float progress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FancyProgressBar:SetProgress", 4)
            UE_COPY_PROPERTY_CUSTOM(progress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGhostProgress(float GhostProgress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FancyProgressBar:SetGhostProgress", 4)
            UE_COPY_PROPERTY_CUSTOM(GhostProgress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetProgress(float progress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FancyProgressBar:ResetProgress", 4)
            UE_COPY_PROPERTY_CUSTOM(progress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ProgressChanged(float progress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FancyProgressBar:ProgressChanged", 4)
            UE_COPY_PROPERTY_CUSTOM(progress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void GhostProgressChanged(float GhostProgress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FancyProgressBar:GhostProgressChanged", 4)
            UE_COPY_PROPERTY_CUSTOM(GhostProgress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void FilledFeedback()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FancyProgressBar:FilledFeedback", 0)
            UE_CALL_FUNCTION()
        }
        void DepletedFeedback()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FancyProgressBar:DepletedFeedback", 0)
            UE_CALL_FUNCTION()
        }
    };


}
