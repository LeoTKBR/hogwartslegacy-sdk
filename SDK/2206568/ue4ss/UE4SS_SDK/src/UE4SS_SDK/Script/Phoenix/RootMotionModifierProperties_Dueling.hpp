#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifierProperties.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifierProperties_Dueling : public WSDK::URootMotionModifierProperties
    {
    public:
        // Properties.
        float HorizontalRootMotionAmount{}; // 0x30
        float VerticalRootMotionAmount{}; // 0x34

        // Functions.
    };


}
