#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequencePlaybackSettings.hpp>
#include <UE4SS_SDK/Script/TemplateSequence/TemplateSequenceBindingOverrideData.hpp>

namespace WSDK
{
    class AActor;
    class UTemplateSequence;
    class UTemplateSequencePlayer;

    // Super Size: 0x248
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API ATemplateSequenceActor : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x248
        FMovieSceneSequencePlaybackSettings PlaybackSettings{}; // 0x258
        uint8 padding_2[0x4]{}; // 0x26C
        UTemplateSequencePlayer* SequencePlayer{}; // 0x270
        FSoftObjectPath TemplateSequence{}; // 0x278
        FTemplateSequenceBindingOverrideData BindingOverride{}; // 0x290
        uint8 padding_3[0x4]{}; // 0x29C

        // Functions.
        void SetSequence(UTemplateSequence* InSequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TemplateSequence.TemplateSequenceActor:SetSequence", 8)
            UE_COPY_PROPERTY_CUSTOM(InSequence, UTemplateSequence*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBinding(AActor* Actor, bool bOverridesDefault)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TemplateSequence.TemplateSequenceActor:SetBinding", 9)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bOverridesDefault, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        UTemplateSequence* LoadSequence()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TemplateSequence.TemplateSequenceActor:LoadSequence", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTemplateSequence*, 0x0)
        }
        UTemplateSequencePlayer* GetSequencePlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TemplateSequence.TemplateSequenceActor:GetSequencePlayer", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTemplateSequencePlayer*, 0x0)
        }
        UTemplateSequence* GetSequence()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TemplateSequence.TemplateSequenceActor:GetSequence", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTemplateSequence*, 0x0)
        }
    };


}
