#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/BTT_Camera_Base.hpp>
#include <UE4SS_SDK/Script/CameraStack/ECameraStackBehaviorSorting.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCameraStackBehavior;
    class UCameraStackBehaviorMultiCrossBlend;

    // Super Size: 0x70
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Camera_AddCrossBlendBehavior : public WSDK::UBTT_Camera_Base
    {
    public:
        // Properties.
        TSubclassOf<UCameraStackBehavior> BehaviorClass{}; // 0x70
        float BlendInDuration{}; // 0x78
        float BlendOutDuration{}; // 0x7C
        TArray<TSubclassOf<UCameraStackBehaviorMultiCrossBlend>> CrossBlendBehaviorClass{}; // 0x80
        int32 GroupIndex{}; // 0x90
        float weight{}; // 0x94
        ECameraStackBehaviorSorting CrossBlendSorting{}; // 0x98
        uint8 padding_1[0x3]{}; // 0x99
        int32 FilterFlags{}; // 0x9C

        // Functions.
    };


}
