#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSocialActionInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FSocialActionInfo& operator=(const FSocialActionInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ActionName{}; // 0x0
        float ActionTime{}; // 0x8
        FName ActionData{}; // 0xC
        FName ObserverType{}; // 0x14
        FName SocialSemantic{}; // 0x1C
        int32 SocialActionDynamicRowID{}; // 0x24

        // Functions.
    };


}
