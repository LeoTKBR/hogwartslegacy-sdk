#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UMeshComponent;
    class USaveReceivesWeatherDecalsStateMesh;

    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API USaveReceivesWeatherDecalsStateMesh : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TMap<TWeakObjectPtr<UMeshComponent>, bool> SaveMap{}; // 0x28
        bool bReceivesWeatherDecals{}; // 0x78
        uint8 padding_1[0x7]{}; // 0x79

        // Functions.
        void SetState(bool ReceivesWeatherDecals, bool markRenderStateDirty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.SaveReceivesWeatherDecalsStateMesh:SetState", 2)
            UE_COPY_PROPERTY_CUSTOM(ReceivesWeatherDecals, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(markRenderStateDirty, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void RestoreState(bool markRenderStateDirty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.SaveReceivesWeatherDecalsStateMesh:RestoreState", 1)
            UE_COPY_PROPERTY_CUSTOM(markRenderStateDirty, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static USaveReceivesWeatherDecalsStateMesh* CreateMeshPool(AActor* Owner, bool ReceivesWeatherDecals)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.SaveReceivesWeatherDecalsStateMesh:CreateMeshPool", 24)
            UE_SET_STATIC_SELF("/Script/Weather.Default__SaveReceivesWeatherDecalsStateMesh")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ReceivesWeatherDecals, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USaveReceivesWeatherDecalsStateMesh*, 0x10)
        }
        static USaveReceivesWeatherDecalsStateMesh* CreateMeshAutoOwner(UMeshComponent* Mesh, bool ReceivesWeatherDecals, bool markRenderStateDirty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.SaveReceivesWeatherDecalsStateMesh:CreateMeshAutoOwner", 24)
            UE_SET_STATIC_SELF("/Script/Weather.Default__SaveReceivesWeatherDecalsStateMesh")
            UE_COPY_PROPERTY_CUSTOM(Mesh, UMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ReceivesWeatherDecals, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(markRenderStateDirty, bool, 0x9)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USaveReceivesWeatherDecalsStateMesh*, 0x10)
        }
        static USaveReceivesWeatherDecalsStateMesh* CreateMesh(AActor* Owner, UMeshComponent* Mesh, bool ReceivesWeatherDecals, bool markRenderStateDirty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.SaveReceivesWeatherDecalsStateMesh:CreateMesh", 32)
            UE_SET_STATIC_SELF("/Script/Weather.Default__SaveReceivesWeatherDecalsStateMesh")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Mesh, UMeshComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ReceivesWeatherDecals, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(markRenderStateDirty, bool, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USaveReceivesWeatherDecalsStateMesh*, 0x18)
        }
        void AddMesh(UMeshComponent* Mesh, bool markRenderStateDirty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.SaveReceivesWeatherDecalsStateMesh:AddMesh", 9)
            UE_COPY_PROPERTY_CUSTOM(Mesh, UMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(markRenderStateDirty, bool, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
