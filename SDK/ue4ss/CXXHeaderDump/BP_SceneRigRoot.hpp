#ifndef UE4SS_SDK_BP_SceneRigRoot_HPP
#define UE4SS_SDK_BP_SceneRigRoot_HPP

class ABP_SceneRigRoot_C : public AActor
{
    class UTextRenderComponent* TextRender;                                           // 0x0248 (size: 0x8)
    class USceneRigRegisteredActorComponent* SceneRigRegistered;                      // 0x0250 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0258 (size: 0x8)
    bool VisibleInEditor;                                                             // 0x0260 (size: 0x1)

    void UserConstructionScript();
}; // Size: 0x261

#endif
