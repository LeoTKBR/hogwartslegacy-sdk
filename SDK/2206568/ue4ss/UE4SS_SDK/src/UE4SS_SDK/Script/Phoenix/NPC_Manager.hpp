#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class APerceptionPoint;
    class UNPC_Component;
    class UNPC_PerceptionUpdate;
    class UNPC_QBUpdate;

    // Super Size: 0x28
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UNPC_Manager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28
        TArray<TWeakObjectPtr<AActor>> NPCList{}; // 0x38
        TArray<TWeakObjectPtr<APerceptionPoint>> PerceptionPointList{}; // 0x48
        TArray<UNPC_QBUpdate*> QBUpdatePtrArray{}; // 0x58
        TArray<UNPC_PerceptionUpdate*> PerceptionUpdatePtrArray{}; // 0x68
        TArray<TWeakObjectPtr<UNPC_Component>> NPCComponentList{}; // 0x78
        uint8 padding_2[0x30]{}; // 0x88
        FMulticastScriptDelegate GameEventStartDelegate{}; // 0xB8
        FMulticastScriptDelegate GameEventEndDelegate{}; // 0xC8
        uint8 padding_3[0x8]{}; // 0xD8

        // Functions.
    };


}
