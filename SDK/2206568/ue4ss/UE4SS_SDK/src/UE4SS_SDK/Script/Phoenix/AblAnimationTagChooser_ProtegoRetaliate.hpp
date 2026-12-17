#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USpellToolRecord;

    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_ProtegoRetaliate : public WSDK::UAblAnimationTagChooser
    {
    public:
        // Properties.
        TArray<USpellToolRecord*> SpellToEquip{}; // 0x50

        // Functions.
    };


}
