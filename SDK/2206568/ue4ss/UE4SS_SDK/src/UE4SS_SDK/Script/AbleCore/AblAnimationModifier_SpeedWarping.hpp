#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationModifier.hpp>
#include <UE4SS_SDK/Script/AbleCore/KIKBone.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationModifier_SpeedWarping : public WSDK::UAblAnimationModifier
    {
    public:
        // Properties.
        TArray<FKIKBone> FKIKBranches{}; // 0x28

        // Functions.
    };


}
