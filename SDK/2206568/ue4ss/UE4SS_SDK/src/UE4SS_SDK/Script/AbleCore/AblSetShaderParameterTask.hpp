#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAblSetParameterValue;

    // Super Size: 0x70
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblSetShaderParameterTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FName m_ParameterName{}; // 0x70
        UAblSetParameterValue* m_value{}; // 0x78
        FAlphaBlend m_BlendIn{}; // 0x80
        bool m_RestoreValueOnEnd{}; // 0xB0
        uint8 padding_1[0x7]{}; // 0xB1
        FAlphaBlend m_BlendOut{}; // 0xB8

        // Functions.
    };


}
