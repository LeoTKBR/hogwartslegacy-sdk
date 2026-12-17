#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ProceduralMeshComponent/ProceduralMeshComponent.hpp>

namespace WSDK
{
    // Super Size: 0x510
    // Size: 0x510 (unaligned: 0x510, alignment: 0x10)
    class RC_UE4SS_SDK_API UTesselatedPlaneComponent : public WSDK::UProceduralMeshComponent
    {
    public:
        // Properties.

        // Functions.
        void Construct()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TesselatedPlaneComponent:Construct", 0)
            UE_CALL_FUNCTION()
        }
    };


}
