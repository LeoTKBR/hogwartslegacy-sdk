#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiVfxSfx.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ASkinFXDefinition;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMultiFX : public WSDK::FMultiVfxSfx
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FMultiFX& operator=(const FMultiFX& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<ASkinFXDefinition> SkinFX{}; // 0x28

        // Functions.
    };


}
