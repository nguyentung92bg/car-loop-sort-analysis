/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$CompleteEvent
bool _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__CompleteEvent (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$CompleteEvent
   bool _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__CompleteEvent
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__CompleteEvent_2b066e8
          (long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  if ((bRam000000000646e964 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dbd0);
    FUN_028c25b8(PTR_DAT_06072e98);
    FUN_028c25b8(PTR_DAT_0607ba50);
    FUN_028c25b8(PTR_DAT_06074470);
    bRam000000000646e964 = 1;
  }
  plVar2 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                             (param_1);
  puVar1 = PTR_DAT_06074470;
  if (plVar2 != (long *)0x0) {
    lVar4 = *plVar2;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06074470) {
          puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 2) * 0x10 + 0x138);
          goto LAB_02c067a0;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_06074470,2);
LAB_02c067a0:
    uVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
    if ((uVar5 & 1) == 0) {
      plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                                 (param_1,*(undefined8 *)PTR_DAT_0607dbd0);
      if (plVar2 == (long *)0x0) {
        return 0;
      }
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06072e98) {
            puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 7) * 0x10 + 0x138);
            goto LAB_02c06824;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_06072e98,7);
LAB_02c06824:
      uVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
      if ((uVar5 & 1) == 0) {
        return 0;
      }
    }
    (**(code **)(*param_1 + 0x2d8))(0,param_1,*(undefined8 *)(*param_1 + 0x2e0));
    (**(code **)(*param_1 + 0x448))(param_1,3,*(undefined8 *)(*param_1 + 0x450));
    plVar2 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                               (param_1);
    if (plVar2 != (long *)0x0) {
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
            puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 2) * 0x10 + 0x138);
            goto LAB_02c068c4;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)puVar1,2);
LAB_02c068c4:
      uVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
      if ((uVar5 & 1) != 0) {
        lVar4 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
        if (lVar4 == 0) goto LAB_02c06948;
        _GameCore_Scripts_Data_PlayerContentData__IncreaseStat_2960ed0(lVar4,6,1,0);
      }
      puVar1 = PTR_DAT_0607ba50;
      (**(code **)(*param_1 + 0x4d8))(param_1,*(undefined8 *)(*param_1 + 0x4e0));
      lVar4 = thunk_FUN_0287a254(param_1,*(undefined8 *)puVar1);
      if (lVar4 == 0) {
        (**(code **)(*param_1 + 0x548))(param_1,*(undefined8 *)(*param_1 + 0x550));
      }
      return 1;
    }
  }
LAB_02c06948:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

