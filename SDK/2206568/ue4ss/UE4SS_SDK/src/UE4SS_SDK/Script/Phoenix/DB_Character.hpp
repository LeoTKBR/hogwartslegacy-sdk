#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Base_Character.hpp>

namespace WSDK
{
    class UAnimationComponent;
    class UBipedStateComponent;
    class UCustomizableCharacterComponent;
    class UFacialComponent;

    // Super Size: 0x1750
    // Size: 0x1770 (unaligned: 0x1770, alignment: 0x10)
    class RC_UE4SS_SDK_API ADB_Character : public WSDK::ABase_Character
    {
    public:
        // Properties.
        UBipedStateComponent* ObjectStateComponent{}; // 0x1750
        UCustomizableCharacterComponent* Customization{}; // 0x1758
        UFacialComponent* FacialComponent{}; // 0x1760
        UAnimationComponent* AnimationComponent{}; // 0x1768

        // Functions.
    };


}
