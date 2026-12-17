#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundSubmixBase.hpp>

namespace WSDK
{
    class USoundSubmixBase;

    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundSubmixWithParentBase : public WSDK::USoundSubmixBase
    {
    public:
        // Properties.
        USoundSubmixBase* ParentSubmix{}; // 0x38

        // Functions.
    };


}
