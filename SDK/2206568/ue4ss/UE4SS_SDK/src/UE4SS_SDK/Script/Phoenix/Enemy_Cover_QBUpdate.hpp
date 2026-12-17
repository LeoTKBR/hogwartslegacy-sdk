#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_QBUpdate.hpp>

namespace WSDK
{
    class UEnvQuery;

    // Super Size: 0x50
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemy_Cover_QBUpdate : public WSDK::UEnemy_QBUpdate
    {
    public:
        // Properties.
        UEnvQuery* CoverQuery{}; // 0x50
        uint8 padding_1[0x38]{}; // 0x58

        // Functions.
    };


}
