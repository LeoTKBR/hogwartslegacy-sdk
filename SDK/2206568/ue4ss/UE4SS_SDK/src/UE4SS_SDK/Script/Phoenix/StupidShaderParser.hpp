#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UStupidShaderParser : public WSDK::UDataAsset
    {
    public:
        // Properties.

        // Functions.
        void WriteCSV()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StupidShaderParser:WriteCSV", 0)
            UE_CALL_FUNCTION()
        }
        void Import()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StupidShaderParser:Import", 0)
            UE_CALL_FUNCTION()
        }
    };


}
