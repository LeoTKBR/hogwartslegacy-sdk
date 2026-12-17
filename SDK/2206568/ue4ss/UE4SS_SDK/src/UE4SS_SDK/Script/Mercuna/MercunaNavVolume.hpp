#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <UE4SS_SDK/Script/Mercuna/EMercunaLevelOfDetail.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AMercunaNavOctree;

    // Super Size: 0x280
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API AMercunaNavVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        AMercunaNavOctree* NavOctree{}; // 0x280
        bool PreciseBoundaries{}; // 0x288
        EMercunaLevelOfDetail LOD{}; // 0x289
        bool FullDetailBuild{}; // 0x28A
        uint8 padding_1[0x5]{}; // 0x28B
        TArray<bool> PreciseDirections{}; // 0x290

        // Functions.
        void SetSize(FVector size)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavVolume:SetSize", 12)
            UE_COPY_VECTOR(size, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNavigationRotation(FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavVolume:SetNavigationRotation", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x0)
        }
        void AddToOctree(AMercunaNavOctree* NavOctree)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavVolume:AddToOctree", 8)
            UE_COPY_PROPERTY_CUSTOM(NavOctree, AMercunaNavOctree*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
