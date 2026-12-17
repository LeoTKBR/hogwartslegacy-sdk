#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UObjectLibrary : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UClass* ObjectBaseClass{}; // 0x28
        bool bHasBlueprintClasses{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31
        TArray<UObject*> Objects{}; // 0x38
        TArray<TWeakObjectPtr<UObject>> WeakObjects{}; // 0x48
        bool bUseWeakReferences{}; // 0x58
        bool bIsFullyLoaded{}; // 0x59
        uint8 padding_2[0x4E]{}; // 0x5A

        // Functions.
    };


}
