#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAkAudioEvent;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraDataInterfaceAkEventInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FNiagaraDataInterfaceAkEventInfo& operator=(const FNiagaraDataInterfaceAkEventInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAkAudioEvent* AkAudioEvent{}; // 0x0
        FName EventName{}; // 0x8
        FName AttachPointName{}; // 0x10

        // Functions.
    };


}
