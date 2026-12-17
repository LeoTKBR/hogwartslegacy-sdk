#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ChromaSDKPlugin/ChromaSDKGuid.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FChromaSDKEffectResult
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FChromaSDKEffectResult& operator=(const FChromaSDKEffectResult& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Result{}; // 0x0
        FChromaSDKGuid EffectId{}; // 0x4

        // Functions.
    };


}
