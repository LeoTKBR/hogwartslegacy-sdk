#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UDuelTechniqueState;
    class UDuelTechniquesController;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UDuelTechnique : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        UDuelTechniquesController* ParentController{}; // 0x30
        uint8 padding_2[0x8]{}; // 0x38
        UDuelTechniqueState* State{}; // 0x40

        // Functions.
    };


}
