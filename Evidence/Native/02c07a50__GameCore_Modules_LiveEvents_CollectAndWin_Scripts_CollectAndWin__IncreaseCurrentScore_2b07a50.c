/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$IncreaseCurrentScore
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__IncreaseCurrentScore (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, int32_t deltaScore, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$IncreaseCurrentScore
   void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__IncreaseCurrentScore
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, int32_t deltaScore,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__IncreaseCurrentScore_2b07a50
               (long *param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_06072988;
  if ((bRam000000000646e96d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074450);
    FUN_028c25b8(PTR_DAT_0607b660);
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646e96d = 1;
  }
  puVar1 = PTR_DAT_0606d978;
  iVar3 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
  (**(code **)(*param_1 + 0x288))(param_1,iVar3 + param_2,*(undefined8 *)(*param_1 + 0x290));
  lVar6 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
        puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 1) * 0x10 + 0x138);
        goto LAB_02c07b34;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,1);
LAB_02c07b34:
  uVar4 = (*(code *)*puVar5)(param_1,puVar5[1]);
  uStack_28 = 0;
  System_Nullable_int____ctor_37d569c(&uStack_28,uVar4,*(undefined8 *)puVar1);
  (**(code **)(*param_1 + 0x528))(param_1,uStack_28,*(undefined8 *)(*param_1 + 0x530));
  lVar6 = param_1[4];
  if (lVar6 != 0) {
    *(int *)(lVar6 + 0x68) = *(int *)(lVar6 + 0x68) + 1;
    *(int *)(lVar6 + 0x88) = *(int *)(lVar6 + 0x88) + 1;
    _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__SetStageIndex_2b073cc(param_1)
    ;
    lVar6 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakInfo_2b05914
                      (param_1);
    puVar2 = PTR_DAT_0607b660;
    if (((param_1[4] != 0) && (lVar7 = *(long *)(param_1[4] + 0x60), lVar7 != 0)) && (lVar6 != 0)) {
      uVar4 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__GetStreakMultiplier_2af1aa0
                        (lVar6,*(undefined4 *)(lVar7 + 0x10),0);
      lVar6 = *param_1;
      uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 9) * 0x10 + 0x138);
            goto LAB_02c07c18;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,9);
LAB_02c07c18:
      (*(code *)*puVar5)(param_1,puVar5[1]);
      lVar6 = param_1[4];
      if (lVar6 != 0) {
        if (*(int *)(lVar6 + 0x6c) < *(int *)(lVar6 + 0x68)) {
          *(int *)(lVar6 + 0x6c) = *(int *)(lVar6 + 0x68);
        }
        _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__LogStreakChanged_2b06c70
                  (param_1,uVar4);
        _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__LogProgressChanged_2b07c60
                  ();
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

