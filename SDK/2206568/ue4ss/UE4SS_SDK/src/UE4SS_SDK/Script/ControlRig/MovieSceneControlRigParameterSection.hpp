#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ChannelMapInfo.hpp>
#include <UE4SS_SDK/Script/ControlRig/EnumParameterNameAndCurve.hpp>
#include <UE4SS_SDK/Script/ControlRig/IntegerParameterNameAndCurve.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneParameterSection.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneTransformMask.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UControlRig;

    // Super Size: 0x148
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneControlRigParameterSection : public WSDK::UMovieSceneParameterSection
    {
    public:
        // Properties.
        UControlRig* ControlRig{}; // 0x148
        TSubclassOf<UControlRig> ControlRigClass{}; // 0x150
        TArray<bool> ControlsMask{}; // 0x158
        FMovieSceneTransformMask TransformMask{}; // 0x168
        uint8 padding_1[0x4]{}; // 0x16C
        FMovieSceneFloatChannel weight{}; // 0x170
        TMap<FName, FChannelMapInfo> ControlChannelMap{}; // 0x210
        TArray<FEnumParameterNameAndCurve> EnumParameterNamesAndCurves{}; // 0x260
        TArray<FIntegerParameterNameAndCurve> IntegerParameterNamesAndCurves{}; // 0x270
        uint8 padding_2[0x68]{}; // 0x280

        // Functions.
    };


}
