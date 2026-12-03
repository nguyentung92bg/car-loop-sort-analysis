/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.RewardView$$UpdateUI
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView__UpdateUI (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.RewardView$$UpdateUI
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView__UpdateUI
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView__UpdateUI_2b0964c(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  int *piVar7;
  
  if ((bRam000000000646e98a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074470);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646e98a = 1;
  }
  plVar2 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView__get_StageData_2b0910c
                             (param_1);
  if (plVar2 != (long *)0x0) {
    lVar4 = *plVar2;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar3 = (undefined8 *)(lVar4 + (long)(*piVar7 + 2) * 0x10 + 0x138);
          goto LAB_02c09704;
        }
        uVar5 = uVar5 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_060743f8,2);
LAB_02c09704:
    uVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
    plVar2 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView__get_StageData_2b0910c
                               (param_1);
    if (plVar2 != (long *)0x0) {
      lVar4 = *plVar2;
      uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06074470) {
            puVar3 = (undefined8 *)(lVar4 + (long)(*piVar7 + 5) * 0x10 + 0x138);
            goto LAB_02c09780;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_06074470,5);
LAB_02c09780:
      lVar4 = (*(code *)*puVar3)(plVar2,uVar5 >> 0x20,puVar3[1]);
      puVar1 = PTR_DAT_06071028;
      if (lVar4 != 0) {
        (**(code **)(*param_1 + 0x1f8))
                  (_UNK_012b5f30,param_1,*(undefined8 *)(lVar4 + 0x18),1,0,0,0,0,
                   *(undefined8 *)(*param_1 + 0x200));
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        return *(undefined1 (*) [16])(*(long *)(lVar4 + 0xb8) + 0x10);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

