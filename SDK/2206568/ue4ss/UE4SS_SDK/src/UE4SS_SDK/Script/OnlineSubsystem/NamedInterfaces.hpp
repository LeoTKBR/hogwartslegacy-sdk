#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystem/NamedInterface.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystem/NamedInterfaceDef.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UNamedInterfaces : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FNamedInterface> NamedInterfaces{}; // 0x28
        TArray<FNamedInterfaceDef> NamedInterfaceDefs{}; // 0x38
        uint8 padding_1[0x18]{}; // 0x48

        // Functions.
    };


}
