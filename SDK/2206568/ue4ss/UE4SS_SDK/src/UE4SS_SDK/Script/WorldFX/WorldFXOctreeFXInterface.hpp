#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXOctreeFX.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x50
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXOctreeFXInterface : public WSDK::UWorldFXOctreeFX
    {
    public:
        // Properties.
        TWeakObjectPtr<UObject> InterfaceObject{}; // 0x50
        FVector Position{}; // 0x58
        float ExtraRadius{}; // 0x64
        bool bActive{}; // 0x68
        uint8 padding_1[0x7]{}; // 0x69

        // Functions.
    };


}
