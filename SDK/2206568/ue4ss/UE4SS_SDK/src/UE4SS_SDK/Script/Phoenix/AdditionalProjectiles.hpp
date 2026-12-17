#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AMunitionType_Base;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAdditionalProjectiles
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FAdditionalProjectiles& operator=(const FAdditionalProjectiles& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<AMunitionType_Base> MunitionActor{}; // 0x0
        float Delay{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC

        // Functions.
    };


}
