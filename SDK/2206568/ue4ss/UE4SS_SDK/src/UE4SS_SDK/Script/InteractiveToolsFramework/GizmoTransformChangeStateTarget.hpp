#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class IToolContextTransactionProvider;

    // Super Size: 0x28
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UGizmoTransformChangeStateTarget : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x28]{}; // 0x28
        TScriptInterface<IToolContextTransactionProvider> TransactionManager{}; // 0x50
        uint8 padding_2[0x80]{}; // 0x60

        // Functions.
    };


}
