/* IL2CPP: _GameCore.Scripts.GameManager$$SetSceneController
void _GameCore_Scripts_GameManager__SetSceneController (_GameCore_Scripts_GameManager_o* __this, _GameCore_Scripts_SceneControllers_SceneController_o* sceneController, int32_t status, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.GameManager$$SetSceneController
   void _GameCore_Scripts_GameManager__SetSceneController (_GameCore_Scripts_GameManager_o* __this,
   _GameCore_Scripts_SceneControllers_SceneController_o* sceneController, int32_t status, const
   MethodInfo* method); */

void _GameCore_Scripts_GameManager__SetSceneController_2cff578
               (long param_1,long *param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  long *plVar3;
  long lVar4;
  
  if ((bRam000000000646faa9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089688);
    FUN_028c25b8(PTR_DAT_06070f20);
    FUN_028c25b8(PTR_DAT_06088710);
    bRam000000000646faa9 = 1;
  }
  *(long *)(param_1 + 0x48) = (long)param_2;
  thunk_FUN_028d9024((long *)(param_1 + 0x48),param_2);
  if (param_2 != (long *)0x0) {
    lVar4 = *param_2;
    bVar1 = *(byte *)(lVar4 + 0x130);
    bVar2 = *(byte *)(*(long *)PTR_DAT_06070f20 + 0x130);
    if ((bVar1 < bVar2) ||
       (*(long *)(*(long *)(lVar4 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06070f20)) {
      bVar2 = *(byte *)(*(long *)PTR_DAT_06088710 + 0x130);
      if ((bVar1 < bVar2) ||
         (*(long *)(*(long *)(lVar4 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06088710)) {
        bVar2 = *(byte *)(*(long *)PTR_DAT_06089688 + 0x130);
        if ((bVar1 < bVar2) ||
           (*(long *)(*(long *)(lVar4 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06089688))
        goto LAB_02dff690;
        plVar3 = (long *)(param_1 + 0x40);
        *plVar3 = (long)param_2;
      }
      else {
        plVar3 = (long *)(param_1 + 0x38);
        *plVar3 = (long)param_2;
      }
    }
    else {
      plVar3 = (long *)(param_1 + 0x30);
      *plVar3 = (long)param_2;
    }
    thunk_FUN_028d9024(plVar3,param_2);
  }
LAB_02dff690:
  _GameCore_Scripts_GameManager__SetGameStatus_2cff6c0(param_1,param_3);
  plVar3 = *(long **)(param_1 + 0x48);
  if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02dff6b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 0x1b8))(plVar3,*(undefined8 *)(*plVar3 + 0x1c0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

