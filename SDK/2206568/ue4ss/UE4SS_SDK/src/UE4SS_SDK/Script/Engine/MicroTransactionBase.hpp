#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PlatformInterfaceBase.hpp>
#include <UE4SS_SDK/Script/Engine/PurchaseInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UMicroTransactionBase : public WSDK::UPlatformInterfaceBase
    {
    public:
        // Properties.
        TArray<FPurchaseInfo> AvailableProducts{}; // 0x38
        FString LastError{}; // 0x48
        FString LastErrorSolution{}; // 0x58

        // Functions.
    };


}
