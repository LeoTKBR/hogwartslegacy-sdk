#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/ConjurationSurfaceMeshBuildParams.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UBoxComponent;
    class UConjurationSurfaceMeshComponent;

    // Super Size: 0x248
    // Size: 0x390 (unaligned: 0x390, alignment: 0x8)
    class RC_UE4SS_SDK_API AConjurationSurfaceMeshActor : public WSDK::AActor
    {
    public:
        // Properties.
        UBoxComponent* VolumeComponent{}; // 0x248
        UConjurationSurfaceMeshComponent* SurfaceMeshComponent{}; // 0x250
        FName SurfaceTag{}; // 0x258
        FConjurationSurfaceMeshBuildParams BuildParams{}; // 0x260
        uint8 padding_1[0x4]{}; // 0x274
        FDbSingleColumnInfo RequiredLockID{}; // 0x278
        FDbSingleColumnInfo ProhibitedLockID{}; // 0x300
        uint8 padding_2[0x8]{}; // 0x388

        // Functions.
        void BuildMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSurfaceMeshActor:BuildMesh", 0)
            UE_CALL_FUNCTION()
        }
    };


}
