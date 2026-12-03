/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$LogCompletedSteps
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__LogCompletedSteps (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, int32_t prevStage, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$LogCompletedSteps
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__LogCompletedSteps
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, int32_t prevStage, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__LogCompletedSteps_2b13938
               (undefined8 param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  
  if ((bRam000000000646ea02 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df70);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646ea02 = 1;
  }
  plVar4 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                             (param_1);
  if (plVar4 != (long *)0x0) {
    lVar6 = *plVar4;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar5 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_02c139e4;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_060743f8,0);
LAB_02c139e4:
    iVar2 = (*(code *)*puVar5)(plVar4,puVar5[1]);
    plVar4 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                               (param_1);
    if (plVar4 != (long *)0x0) {
      lVar6 = *plVar4;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0607df70) {
            puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 2) * 0x10 + 0x138);
            goto LAB_02c13a5c;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0607df70,2);
LAB_02c13a5c:
      uVar3 = (*(code *)*puVar5)(plVar4,puVar5[1]);
      puVar1 = PTR_DAT_060713c8;
      iVar2 = iVar2 + (uVar3 & 1);
      if (param_2 < iVar2) {
        do {
          if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02c13ab4;
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCoinRushStageCompleted_293d798
                    (**(long **)(*(long *)puVar1 + 0xb8),param_2,0);
          param_2 = param_2 + 1;
        } while (iVar2 != param_2);
      }
      return;
    }
  }
LAB_02c13ab4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

