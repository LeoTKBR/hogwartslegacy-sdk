#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API ATent : public WSDK::AActor
    {
    public:
        // Properties.
        int32 PropIndex{}; // 0x248
        uint8 padding_1[0x4]{}; // 0x24C

        // Functions.
        void SetTentMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tent:SetTentMesh", 0)
            UE_CALL_FUNCTION()
        }
    };


}
