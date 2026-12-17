#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DeflectionData.hpp>
#include <UE4SS_SDK/Script/Phoenix/StateEffectComponent.hpp>

namespace WSDK
{
    // Super Size: 0x198
    // Size: 0x1D8 (unaligned: 0x1D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDeflectionComponent : public WSDK::UStateEffectComponent
    {
    public:
        // Properties.
        FDeflectionData Data{}; // 0x198
        uint8 padding_1[0x28]{}; // 0x1B0

        // Functions.
        void SetupDelegate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DeflectionComponent:SetupDelegate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
