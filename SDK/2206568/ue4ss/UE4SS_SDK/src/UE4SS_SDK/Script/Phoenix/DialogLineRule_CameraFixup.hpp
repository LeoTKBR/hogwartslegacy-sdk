#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ECameraFixupLayer.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCameraFixupActorAction;
    class UCameraFixupOperation;

    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDialogLineRule_CameraFixup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FDialogLineRule_CameraFixup& operator=(const FDialogLineRule_CameraFixup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGameplayTagContainer Tags{}; // 0x0
        ECameraFixupLayer Layer{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21
        TArray<UCameraFixupOperation*> Operations{}; // 0x28
        TArray<UCameraFixupActorAction*> ActorActions{}; // 0x38

        // Functions.
    };


}
