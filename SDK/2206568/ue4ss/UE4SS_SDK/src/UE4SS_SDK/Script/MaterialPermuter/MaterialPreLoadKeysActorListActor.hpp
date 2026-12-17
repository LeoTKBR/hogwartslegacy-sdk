#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPreLoadKeysActor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x288
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API AMaterialPreLoadKeysActorListActor : public WSDK::AMaterialPreLoadKeysActor
    {
    public:
        // Properties.
        TArray<AActor*> ForActors{}; // 0x288
        bool bAttachedChildren{}; // 0x298
        bool bComponentChildren{}; // 0x299
        uint8 padding_1[0x6]{}; // 0x29A

        // Functions.
    };


}
