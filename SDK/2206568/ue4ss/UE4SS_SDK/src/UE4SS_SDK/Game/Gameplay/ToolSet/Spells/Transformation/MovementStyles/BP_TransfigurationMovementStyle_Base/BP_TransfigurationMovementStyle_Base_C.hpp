#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationMovementStyleBase.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x5E0
    // Size: 0x5F0 (unaligned: 0x5E8, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) ABP_TransfigurationMovementStyle_Base_C : public WSDK::ATransfigurationMovementStyleBase
    {
    public:
        // Properties.
        USceneComponent* DefaultSceneRoot{}; // 0x5E0

        // Functions.
    };
    #pragma pack(pop)


}
