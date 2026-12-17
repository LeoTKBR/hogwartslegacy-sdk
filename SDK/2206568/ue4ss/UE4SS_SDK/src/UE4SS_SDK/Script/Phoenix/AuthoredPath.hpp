#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USplineComponent;

    // Super Size: 0x248
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API AAuthoredPath : public WSDK::AActor
    {
    public:
        // Properties.
        USplineComponent* PathComponent{}; // 0x248
        FName Name{}; // 0x250
        float SnapDistance{}; // 0x258
        uint8 padding_1[0x4]{}; // 0x25C

        // Functions.
        void SnapPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AuthoredPath:SnapPoints", 0)
            UE_CALL_FUNCTION()
        }
        void ReversePoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AuthoredPath:ReversePoints", 0)
            UE_CALL_FUNCTION()
        }
    };


}
