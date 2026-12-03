/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__Close (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__Close
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this,
   System_Action_o* callback, bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__Close_2b7cf34
          (undefined8 param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  
  if ((bRam000000000646ed9d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071578);
    FUN_028c25b8(PTR_DAT_06080230);
    FUN_028c25b8(PTR_DAT_060717b8);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646ed9d = 1;
  }
  puVar1 = PTR_DAT_060717b8;
  lVar4 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_CancellationTokenSource_2b7cc50
                    (param_1);
  if (lVar4 != 0) {
    System_Threading_CancellationTokenSource__Cancel_4f19574(lVar4,0);
  }
  puVar3 = PTR_DAT_06080230;
  puVar2 = PTR_DAT_06071578;
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  uVar7 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x70);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action_int____ctor_368824c(uVar5,param_1,*(undefined8 *)puVar3,0);
  lVar4 = System_Delegate__Remove_4ef969c(uVar7,uVar5,0);
  if (lVar4 == 0) {
    lVar6 = 0;
    plVar8 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x70);
    *plVar8 = 0;
  }
  else {
    uVar5 = *(undefined8 *)puVar2;
    lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar4,uVar5);
    }
    plVar8 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x70);
    *plVar8 = lVar6;
    uVar5 = *(undefined8 *)puVar2;
    lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar4,uVar5);
    }
  }
  puVar2 = PTR_DAT_060713c8;
  thunk_FUN_028d9024(plVar8,lVar6);
  _GameCore_Scripts_UI_Panel_FullScreenPanel__Close_2d238c4(param_1,param_2,param_3 & 1,0);
  puVar1 = PTR_DAT_06071028;
  if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEgtPanelClosed_29412b8
            (**(long **)(*(long *)puVar2 + 0xb8),0);
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  return *(undefined1 (*) [16])(*(long *)(lVar4 + 0xb8) + 0x10);
}

