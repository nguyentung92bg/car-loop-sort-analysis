/* IL2CPP: _GameCore.Modules.Menu.Scripts.Controllers.MenuController$$SetSceneController
void _GameCore_Modules_Menu_Scripts_Controllers_MenuController__SetSceneController (_GameCore_Modules_Menu_Scripts_Controllers_MenuController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Controllers.MenuController$$SetSceneController
   void _GameCore_Modules_Menu_Scripts_Controllers_MenuController__SetSceneController
   (_GameCore_Modules_Menu_Scripts_Controllers_MenuController_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Menu_Scripts_Controllers_MenuController__SetSceneController_2a5052c
               (long *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
  puVar3 = PTR_DAT_06070f10;
  if ((bRam000000000646e392 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e392 = 1;
  }
  lVar4 = **(long **)(*(long *)puVar3 + 0xb8);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646faa9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089688,param_1,4,0);
    FUN_028c25b8(PTR_DAT_06070f20);
    FUN_028c25b8(PTR_DAT_06088710);
    bRam000000000646faa9 = 1;
  }
  *(long *)(lVar4 + 0x48) = (long)param_1;
  thunk_FUN_028d9024((long *)(lVar4 + 0x48),param_1);
  if (param_1 != (long *)0x0) {
    lVar6 = *param_1;
    bVar1 = *(byte *)(lVar6 + 0x130);
    bVar2 = *(byte *)(*(long *)PTR_DAT_06070f20 + 0x130);
    if ((bVar1 < bVar2) ||
       (*(long *)(*(long *)(lVar6 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06070f20)) {
      bVar2 = *(byte *)(*(long *)PTR_DAT_06088710 + 0x130);
      if ((bVar1 < bVar2) ||
         (*(long *)(*(long *)(lVar6 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06088710)) {
        bVar2 = *(byte *)(*(long *)PTR_DAT_06089688 + 0x130);
        if ((bVar1 < bVar2) ||
           (*(long *)(*(long *)(lVar6 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06089688))
        goto LAB_02dff690;
        plVar5 = (long *)(lVar4 + 0x40);
        *plVar5 = (long)param_1;
      }
      else {
        plVar5 = (long *)(lVar4 + 0x38);
        *plVar5 = (long)param_1;
      }
    }
    else {
      plVar5 = (long *)(lVar4 + 0x30);
      *plVar5 = (long)param_1;
    }
    thunk_FUN_028d9024(plVar5,param_1);
  }
LAB_02dff690:
  _GameCore_Scripts_GameManager__SetGameStatus_2cff6c0(lVar4,4);
  plVar5 = *(long **)(lVar4 + 0x48);
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02dff6b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0x1b8))(plVar5,*(undefined8 *)(*plVar5 + 0x1c0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

