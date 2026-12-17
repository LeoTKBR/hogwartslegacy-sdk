#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API USubtitleSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        int32 AudioPriorityCutoff{}; // 0x28
        int32 AudioPrioritySuppress{}; // 0x2C
        float AudioLowPrioritySuppressDistance{}; // 0x30
        uint8 padding_1[0x25C]{}; // 0x34

        // Functions.
        static void StartSettingAudioPrioritySuppress(int32 NewValue, EStandardManagedPriority Priority, UObject* Requestor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SubtitleSettings:StartSettingAudioPrioritySuppress", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SubtitleSettings")
            UE_COPY_PROPERTY_CUSTOM(NewValue, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Requestor, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StartSettingAudioPriorityCutoff(int32 NewValue, EStandardManagedPriority Priority, UObject* Requestor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SubtitleSettings:StartSettingAudioPriorityCutoff", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SubtitleSettings")
            UE_COPY_PROPERTY_CUSTOM(NewValue, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Requestor, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StartSettingAudioLowPriorityDistanceSuppress(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SubtitleSettings:StartSettingAudioLowPriorityDistanceSuppress", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SubtitleSettings")
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StartOverrideSubtitlePosition(UObject* Requestor, FVector2D OverridePos)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SubtitleSettings:StartOverrideSubtitlePosition", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SubtitleSettings")
            UE_COPY_PROPERTY_CUSTOM(Requestor, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, OverridePos.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, OverridePos.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool GetOverrideSubtitlePositionState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SubtitleSettings:GetOverrideSubtitlePositionState", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SubtitleSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static int32 GetAudioPrioritySuppress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SubtitleSettings:GetAudioPrioritySuppress", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SubtitleSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetAudioPriorityCutoff()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SubtitleSettings:GetAudioPriorityCutoff", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SubtitleSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static float GetAudioLowPrioritySuppressDistance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SubtitleSettings:GetAudioLowPrioritySuppressDistance", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SubtitleSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static void FinishSettingAudioPrioritySuppress(EStandardManagedPriority Priority, UObject* Requestor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SubtitleSettings:FinishSettingAudioPrioritySuppress", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SubtitleSettings")
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Requestor, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FinishSettingAudioPriorityCutoff(EStandardManagedPriority Priority, UObject* Requestor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SubtitleSettings:FinishSettingAudioPriorityCutoff", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SubtitleSettings")
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Requestor, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FinishSettingAudioLowPriorityDistanceSuppress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SubtitleSettings:FinishSettingAudioLowPriorityDistanceSuppress", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SubtitleSettings")
            UE_CALL_STATIC_FUNCTION()
        }
        static void FinishOverrideSubtitlePosition(UObject* Requestor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SubtitleSettings:FinishOverrideSubtitlePosition", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SubtitleSettings")
            UE_COPY_PROPERTY_CUSTOM(Requestor, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void AudioPriorityChangedHandler__DelegateSignature(int32 NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SubtitleSettings:AudioPriorityChangedHandler__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        static void AddAudioPrioritySuppressChangedHandler(FScriptDelegate AudioPrioritySuppressHandler)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SubtitleSettings:AddAudioPrioritySuppressChangedHandler", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SubtitleSettings")
            UE_COPY_PROPERTY_CUSTOM(AudioPrioritySuppressHandler, FScriptDelegate, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddAudioPriorityCutoffChangedHandler(FScriptDelegate AudioPriorityCuttoffHandler)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SubtitleSettings:AddAudioPriorityCutoffChangedHandler", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SubtitleSettings")
            UE_COPY_PROPERTY_CUSTOM(AudioPriorityCuttoffHandler, FScriptDelegate, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
