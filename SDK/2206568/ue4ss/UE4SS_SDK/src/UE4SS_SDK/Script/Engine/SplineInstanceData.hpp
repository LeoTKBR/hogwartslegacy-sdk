#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponentInstanceData.hpp>
#include <UE4SS_SDK/Script/Engine/SplineCurves.hpp>

namespace WSDK
{
    // Super Size: 0xB8
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSplineInstanceData : public WSDK::FSceneComponentInstanceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1A0;
        }

        FSplineInstanceData& operator=(const FSplineInstanceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bSplineHasBeenEdited{}; // 0xB8
        uint8 padding_1[0x7]{}; // 0xB9
        FSplineCurves SplineCurves{}; // 0xC0
        FSplineCurves SplineCurvesPreUCS{}; // 0x130

        // Functions.
    };


}
