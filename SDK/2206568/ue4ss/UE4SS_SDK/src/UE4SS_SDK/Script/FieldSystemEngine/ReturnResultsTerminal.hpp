#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FieldSystemEngine/FieldNodeBase.hpp>

namespace WSDK
{
    class UReturnResultsTerminal;

    // Super Size: 0xD0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UReturnResultsTerminal : public WSDK::UFieldNodeBase
    {
    public:
        // Properties.

        // Functions.
        UReturnResultsTerminal* SetReturnResultsTerminal()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.ReturnResultsTerminal:SetReturnResultsTerminal", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UReturnResultsTerminal*, 0x0)
        }
    };


}
