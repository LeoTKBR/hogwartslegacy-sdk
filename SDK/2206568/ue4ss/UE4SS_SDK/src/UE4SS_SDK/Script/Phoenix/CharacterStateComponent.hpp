#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/BaseStateComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/CharacterStateData.hpp>

namespace WSDK
{
    // Super Size: 0x5A8
    // Size: 0x828 (unaligned: 0x828, alignment: 0x8)
    class RC_UE4SS_SDK_API UCharacterStateComponent : public WSDK::UBaseStateComponent
    {
    public:
        // Properties.
        FCharacterStateData CharacterStateData{}; // 0x5A8

        // Functions.
    };


}
