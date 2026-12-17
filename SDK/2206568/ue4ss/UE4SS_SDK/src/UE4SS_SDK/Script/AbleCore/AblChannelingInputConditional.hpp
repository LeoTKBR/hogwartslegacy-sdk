#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblChannelingBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblChannelingInputConditional : public WSDK::UAblChannelingBase
    {
    public:
        // Properties.
        TArray<FName> m_InputActions{}; // 0x30
        uint8 padding_1[0x10]{}; // 0x40

        // Functions.
    };


}
