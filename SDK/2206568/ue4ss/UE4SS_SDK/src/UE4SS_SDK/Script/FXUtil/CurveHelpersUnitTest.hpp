#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/FXUtil/CurveBuildingParams.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCurveHelpersUnitTest : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FRuntimeFloatCurve Curve{}; // 0x30
        float MinValue{}; // 0xB8
        float MaxValue{}; // 0xBC
        FCurveBuildingParams Params{}; // 0xC0

        // Functions.
        void Update()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.CurveHelpersUnitTest:Update", 0)
            UE_CALL_FUNCTION()
        }
    };


}
