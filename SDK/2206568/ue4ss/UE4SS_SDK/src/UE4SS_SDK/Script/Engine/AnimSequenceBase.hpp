#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyEvent.hpp>
#include <UE4SS_SDK/Script/Engine/AnimationAsset.hpp>
#include <UE4SS_SDK/Script/Engine/RawCurveTracks.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimSequenceBase : public WSDK::UAnimationAsset
    {
    public:
        // Properties.
        TArray<FAnimNotifyEvent> Notifies{}; // 0x80
        float SequenceLength{}; // 0x90
        float RateScale{}; // 0x94
        FRawCurveTracks RawCurveData{}; // 0x98

        // Functions.
        float GetPlayLength()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimSequenceBase:GetPlayLength", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
