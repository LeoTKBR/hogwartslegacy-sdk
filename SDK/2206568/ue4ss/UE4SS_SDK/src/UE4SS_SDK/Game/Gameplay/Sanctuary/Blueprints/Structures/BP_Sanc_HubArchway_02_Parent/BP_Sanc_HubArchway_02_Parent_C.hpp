#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationStructureBase.hpp>

namespace WSDK
{
    class UCameraStackFramingLocationComponent;
    class USceneComponent;

    // Super Size: 0x2A8
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_HubArchway_02_Parent_C : public WSDK::ATransfigurationStructureBase
    {
    public:
        // Properties.
        UCameraStackFramingLocationComponent* CameraStackFramingLocation{}; // 0x2A8
        USceneComponent* DefaultSceneRoot{}; // 0x2B0

        // Functions.
    };


}
