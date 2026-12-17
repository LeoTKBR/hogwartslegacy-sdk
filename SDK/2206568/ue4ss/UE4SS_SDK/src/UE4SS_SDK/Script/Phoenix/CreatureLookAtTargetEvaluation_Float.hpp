#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureLookAtTargetEvaluation.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreatureLookAtTargetEvaluation_Float : public WSDK::UCreatureLookAtTargetEvaluation
    {
    public:
        // Properties.
        FVector2D ValueRange{}; // 0x28
        FVector2D MultiplierRange{}; // 0x30

        // Functions.
    };


}
