#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorAnimationBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAnimSequenceBase;

    // Super Size: 0x610
    // Size: 0x620 (unaligned: 0x620, alignment: 0x10)
    class RC_UE4SS_SDK_API UCameraStackBehaviorAnimationSequenceClosest : public WSDK::UCameraStackBehaviorAnimationBase
    {
    public:
        // Properties.
        TArray<UAnimSequenceBase*> AnimSequenceOptions{}; // 0x610

        // Functions.
    };


}
