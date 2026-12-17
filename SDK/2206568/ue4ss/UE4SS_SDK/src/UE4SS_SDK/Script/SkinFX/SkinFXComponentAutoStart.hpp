#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXComponentAutoStartState.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXComponent.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ASkinFXDefinition;

    // Super Size: 0x110
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API USkinFXComponentAutoStart : public WSDK::USkinFXComponent
    {
    public:
        // Properties.
        TSubclassOf<ASkinFXDefinition> AutoStartEffect{}; // 0x110
        float InitialDelay{}; // 0x118
        float RepeatDelay{}; // 0x11C
        bool bRepeat{}; // 0x120
        uint8 padding_1[0x3]{}; // 0x121
        float Timer{}; // 0x124
        ESkinFXComponentAutoStartState State{}; // 0x128
        uint8 padding_2[0x7]{}; // 0x129

        // Functions.
    };


}
