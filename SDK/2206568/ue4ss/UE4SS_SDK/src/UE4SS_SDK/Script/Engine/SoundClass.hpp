#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/PassiveSoundMixModifier.hpp>
#include <UE4SS_SDK/Script/Engine/SoundClassProperties.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USoundClass;

    // Super Size: 0x28
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundClass : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FSoundClassProperties Properties{}; // 0x28
        TArray<USoundClass*> ChildClasses{}; // 0xA0
        TArray<FPassiveSoundMixModifier> PassiveSoundMixModifiers{}; // 0xB0
        USoundClass* ParentClass{}; // 0xC0

        // Functions.
    };


}
