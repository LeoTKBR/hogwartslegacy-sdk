#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/EObjectStateTypeEnum.hpp>
#include <UE4SS_SDK/Script/FieldSystemEngine/FieldSystemActor.hpp>

namespace WSDK
{
    class UBoxComponent;
    class UBoxFalloff;
    class UCullingField;
    class UStaticMeshComponent;
    class UUniformInteger;

    // Super Size: 0x250
    // Size: 0x280 (unaligned: 0x279, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_FS_AnchorField_C : public WSDK::AFieldSystemActor
    {
    public:
        // Properties.
        UStaticMeshComponent* Cube{}; // 0x250
        UUniformInteger* UniformInteger{}; // 0x258
        UBoxFalloff* BoxFalloff{}; // 0x260
        UBoxComponent* Box{}; // 0x268
        UCullingField* CullingField{}; // 0x270
        EObjectStateTypeEnum Static{}; // 0x278

        // Functions.
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Chaos/Blueprints/FieldNodes/Anchor/BP_FS_AnchorField.BP_FS_AnchorField_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
    };


}
