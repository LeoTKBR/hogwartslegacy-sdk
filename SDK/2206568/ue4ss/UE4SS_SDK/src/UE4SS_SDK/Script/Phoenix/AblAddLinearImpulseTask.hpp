#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/AblAddLinearImpulseBaseTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAblAddLinearImpulseDirectionType.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAddLinearImpulseTask : public WSDK::UAblAddLinearImpulseBaseTask
    {
    public:
        // Properties.
        FVector ImpulseDirection{}; // 0x70
        float ImpulseDamping{}; // 0x7C
        float ImpulseStrengthMin{}; // 0x80
        float ImpulseStrengthMax{}; // 0x84
        EAblAddLinearImpulseDirectionType DirectionType{}; // 0x88
        uint8 padding_1[0x7]{}; // 0x89

        // Functions.
    };


}
