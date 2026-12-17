#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCameraStackOperationBase;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackModificationSettings : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<UCameraStackOperationBase*> StackOperations{}; // 0x30

        // Functions.
    };


}
