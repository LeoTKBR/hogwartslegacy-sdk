#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftClassPath.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISystemBase : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FSoftClassPath AISystemClassName{}; // 0x28
        FName AISystemModuleName{}; // 0x40
        uint8 padding_1[0x8]{}; // 0x48
        bool bInstantiateAISystemOnClient{}; // 0x50
        uint8 padding_2[0x7]{}; // 0x51

        // Functions.
    };


}
