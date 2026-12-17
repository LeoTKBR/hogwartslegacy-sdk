#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEditMeshPolygonsToolActions
    {
        NoAction,
        PlaneCut,
        Extrude,
        Offset,
        Inset,
        Outset,
        Merge,
        Delete,
        CutFaces,
        RecalculateNormals,
        FlipNormals,
        Retriangulate,
        Decompose,
        Disconnect,
        CollapseEdge,
        WeldEdges,
        StraightenEdge,
        FillHole,
        PlanarProjectionUV,
        PokeSingleFace,
        SplitSingleEdge,
        FlipSingleEdge,
        CollapseSingleEdge,
    };
}
