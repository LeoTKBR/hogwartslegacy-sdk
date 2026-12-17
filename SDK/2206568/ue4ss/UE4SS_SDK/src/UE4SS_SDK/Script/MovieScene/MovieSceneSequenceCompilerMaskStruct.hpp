#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1 (unaligned: 0x1, alignment: 0x1)
    struct RC_UE4SS_SDK_API FMovieSceneSequenceCompilerMaskStruct
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1;
        }

        FMovieSceneSequenceCompilerMaskStruct& operator=(const FMovieSceneSequenceCompilerMaskStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bHierarchy : 1{}; // 0x0 (0x1)
        uint8 bEvaluationTemplate : 1{}; // 0x0 (0x2)
        uint8 bEvaluationTemplateField : 1{}; // 0x0 (0x4)
        uint8 bEntityComponentField : 1{}; // 0x0 (0x8)

        // Functions.
    };


}
