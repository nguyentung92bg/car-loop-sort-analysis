/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$SetCurrentScore
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__SetCurrentScore (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, int32_t score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$SetCurrentScore
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__SetCurrentScore
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, int32_t score, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__SetCurrentScore_2b132d0
               (long *param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  
  puVar2 = PTR_DAT_0607e010;
  puVar1 = PTR_DAT_06072988;
  if ((bRam000000000646e9e9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e010);
    FUN_028c25b8(PTR_DAT_06072988);
    bRam000000000646e9e9 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___SetCurrentScore_45c4c4c
            (param_1,param_2,*(undefined8 *)puVar2);
  lVar7 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
        puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 5) * 0x10 + 0x138);
        goto LAB_02c13380;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,5);
LAB_02c13380:
  (*(code *)*puVar4)(param_1,param_2,10,1,puVar4[1]);
  puVar1 = PTR_DAT_06072988;
  if ((bRam000000000646e9eb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df70);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06072988);
    bRam000000000646e9eb = 1;
  }
  plVar5 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                             (param_1);
  plVar6 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                             (param_1);
  lVar7 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
        puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 1) * 0x10 + 0x138);
        goto LAB_02c13460;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_02c13460:
  uVar3 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if (plVar6 != (long *)0x0) {
    lVar7 = *plVar6;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_0607df70) {
          puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xd) * 0x10 + 0x138);
          goto LAB_02c134cc;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_0607df70,0xd);
LAB_02c134cc:
    uVar3 = (*(code *)*puVar4)(plVar6,uVar3,puVar4[1]);
    if (plVar5 != (long *)0x0) {
      lVar7 = *plVar5;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 1) * 0x10 + 0x138);
            goto LAB_02c1353c;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060743f8,1);
LAB_02c1353c:
                    /* WARNING: Could not recover jumptable at 0x02c13550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar4)(plVar5,uVar3,puVar4[1]);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

