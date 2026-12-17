#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/RevolveProperties.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API URevolveToolProperties : public WSDK::URevolveProperties
    {
    public:
        // Properties.
        bool bConnectOpenProfileToAxis{}; // 0xB0
        bool bSnapToWorldGrid{}; // 0xB1
        uint8 padding_1[0x2]{}; // 0xB2
        FVector DrawPlaneOrigin{}; // 0xB4
        FRotator DrawPlaneOrientation{}; // 0xC0
        bool bEnableSnapping{}; // 0xCC
        bool bAllowedToEditDrawPlane{}; // 0xCD
        uint8 padding_2[0x2]{}; // 0xCE

        // Functions.
    };


}
