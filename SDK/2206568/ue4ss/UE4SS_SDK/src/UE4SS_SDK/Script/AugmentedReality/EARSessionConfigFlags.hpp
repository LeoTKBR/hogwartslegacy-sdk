#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EARSessionConfigFlags
    {
        None,
        GenerateMeshData,
        RenderMeshDataInWireframe,
        GenerateCollisionForMeshData = 0x4,
        GenerateNavMeshForMeshData = 0x8,
        UseMeshDataForOcclusion = 0x10,
    };
}
