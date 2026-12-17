#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/EnumParameterNameAndCurve.hpp>
#include <UE4SS_SDK/Script/ControlRig/IntegerParameterNameAndCurve.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneParameterSectionTemplate.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneControlRigParameterTemplate : public WSDK::FMovieSceneParameterSectionTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FMovieSceneControlRigParameterTemplate& operator=(const FMovieSceneControlRigParameterTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FEnumParameterNameAndCurve> Enums{}; // 0x80
        TArray<FIntegerParameterNameAndCurve> Integers{}; // 0x90

        // Functions.
    };


}
