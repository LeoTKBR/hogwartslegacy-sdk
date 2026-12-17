#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkEventCallbackInfo.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkMidiCc.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkMidiChannelAftertouch.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkMidiGeneric.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkMidiNoteAftertouch.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkMidiNoteOnOff.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkMidiPitchBend.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkMidiProgramChange.hpp>
#include <UE4SS_SDK/Script/AkAudio/EAkMidiEventType.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkMIDIEventCallbackInfo : public WSDK::UAkEventCallbackInfo
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x38

        // Functions.
        EAkMidiEventType GetType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkMIDIEventCallbackInfo:GetType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EAkMidiEventType, 0x0)
        }
        bool GetProgramChange(FAkMidiProgramChange& AsProgramChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkMIDIEventCallbackInfo:GetProgramChange", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AsProgramChange, FAkMidiProgramChange, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x3)
        }
        bool GetPitchBend(FAkMidiPitchBend& AsPitchBend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkMIDIEventCallbackInfo:GetPitchBend", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AsPitchBend, FAkMidiPitchBend, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool GetNoteOn(FAkMidiNoteOnOff& AsNoteOn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkMIDIEventCallbackInfo:GetNoteOn", 5)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AsNoteOn, FAkMidiNoteOnOff, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool GetNoteOff(FAkMidiNoteOnOff& AsNoteOff)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkMIDIEventCallbackInfo:GetNoteOff", 5)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AsNoteOff, FAkMidiNoteOnOff, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool GetNoteAftertouch(FAkMidiNoteAftertouch& AsNoteAftertouch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkMIDIEventCallbackInfo:GetNoteAftertouch", 5)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AsNoteAftertouch, FAkMidiNoteAftertouch, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool GetGeneric(FAkMidiGeneric& AsGeneric)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkMIDIEventCallbackInfo:GetGeneric", 5)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AsGeneric, FAkMidiGeneric, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool GetChannelAftertouch(FAkMidiChannelAftertouch& AsChannelAftertouch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkMIDIEventCallbackInfo:GetChannelAftertouch", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AsChannelAftertouch, FAkMidiChannelAftertouch, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x3)
        }
        uint8 GetChannel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkMIDIEventCallbackInfo:GetChannel", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x0)
        }
        bool GetCc(FAkMidiCc& AsCc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkMIDIEventCallbackInfo:GetCc", 5)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AsCc, FAkMidiCc, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
    };


}
