#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UHandleLink;

    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UHandleLinkInfo : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x28
        TMap<uint32, UHandleLink*> m_handleToLinkMap{}; // 0x40
        uint8 padding_2[0x8]{}; // 0x90

        // Functions.
    };


}
