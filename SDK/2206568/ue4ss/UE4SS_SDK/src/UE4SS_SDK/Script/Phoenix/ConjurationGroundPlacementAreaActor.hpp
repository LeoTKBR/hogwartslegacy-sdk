#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UConjurationGroundPlacementAreaComponent;

    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API AConjurationGroundPlacementAreaActor : public WSDK::AActor
    {
    public:
        // Properties.
        UConjurationGroundPlacementAreaComponent* GroundPlacementAreaComponent{}; // 0x248

        // Functions.
        void BuildMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationGroundPlacementAreaActor:BuildMesh", 0)
            UE_CALL_FUNCTION()
        }
    };


}
