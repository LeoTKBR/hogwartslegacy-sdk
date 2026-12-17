#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifier.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x50
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifier_FastTravelPort : public WSDK::URootMotionModifier
    {
    public:
        // Properties.
        TArray<TWeakObjectPtr<USceneComponent>> TravelerComponents{}; // 0x50
        TArray<TWeakObjectPtr<USceneComponent>> PortalComponents{}; // 0x60
        float ElapsedTime{}; // 0x70
        uint8 padding_1[0x4]{}; // 0x74

        // Functions.
    };


}
