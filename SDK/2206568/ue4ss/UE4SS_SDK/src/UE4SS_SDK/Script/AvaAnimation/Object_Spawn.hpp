#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ObjectProvider.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UObject_Spawn : public WSDK::UObjectProvider
    {
    public:
        // Properties.
        UObject* ParentObject{}; // 0x28
        UClass* ObjectClass{}; // 0x30
        FName ObjectName{}; // 0x38

        // Functions.
    };


}
