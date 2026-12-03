/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$OnSceneLoadStepCompleted
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__OnSceneLoadStepCompleted (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, int32_t sceneIndex, int32_t step, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$OnSceneLoadStepCompleted
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__OnSceneLoadStepCompleted
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, int32_t sceneIndex,
   int32_t step, const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__OnSceneLoadStepCompleted_291c3c4
               (undefined8 param_1,undefined8 param_2,int param_3)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lStack_28;
  
  puVar1 = PTR_DAT_060733d8;
  if (param_3 != 1) {
    return;
  }
  if ((bRam000000000646d8e8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733d8);
    bRam000000000646d8e8 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_060733d8;
  if ((bRam000000000646fac8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733d8,0);
    FUN_028c25b8(PTR_DAT_06089760);
    bRam000000000646fac8 = 1;
  }
  lVar2 = *(long *)puVar1;
  lStack_28 = 0;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  if (**(long **)(lVar2 + 0xb8) != 0) {
    uVar3 = System_Runtime_CompilerServices_ConditionalWeakTable_object__object___TryGetValue_45c2a08
                      (**(long **)(lVar2 + 0xb8),param_1,&lStack_28,*(undefined8 *)PTR_DAT_06089760)
    ;
    if ((uVar3 & 1) != 0) {
      if (lStack_28 == 0) goto LAB_02e01d68;
      uVar3 = System_Threading_CancellationTokenSource__get_IsCancellationRequested_4f169dc
                        (lStack_28,0);
      if ((uVar3 & 1) == 0) {
        if (lStack_28 == 0) goto LAB_02e01d68;
        System_Threading_CancellationTokenSource__Cancel_4f19574(lStack_28,0);
      }
    }
    return;
  }
LAB_02e01d68:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

