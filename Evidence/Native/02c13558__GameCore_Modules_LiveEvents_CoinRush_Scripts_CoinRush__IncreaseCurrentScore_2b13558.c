/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$IncreaseCurrentScore
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__IncreaseCurrentScore (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, int32_t deltaScore, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$IncreaseCurrentScore
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__IncreaseCurrentScore
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, int32_t deltaScore, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__IncreaseCurrentScore_2b13558
               (long *param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  
  if ((bRam000000000646e9ea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e018);
    FUN_028c25b8(PTR_DAT_0607df98);
    FUN_028c25b8(PTR_DAT_060743d0);
    FUN_028c25b8(PTR_DAT_0607df88);
    FUN_028c25b8(PTR_DAT_0607df70);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06071ca8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e9ea = 1;
  }
  iVar4 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
  plVar8 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                             (param_1);
  puVar2 = PTR_DAT_0607e018;
  puVar1 = PTR_DAT_060743f8;
  if (plVar8 == (long *)0x0) goto LAB_02c13934;
  lVar10 = *plVar8;
  uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar13 != 0) {
    piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_060743f8) {
        puVar9 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
        goto LAB_02c13668;
      }
      uVar13 = uVar13 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar13 != 0);
  }
  puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_060743f8,0);
LAB_02c13668:
  iVar5 = (*(code *)*puVar9)(plVar8,puVar9[1]);
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___IncreaseCurrentScore_45c4c6c
            (param_1,param_2,*(undefined8 *)puVar2);
  lVar10 = param_1[4];
  if (lVar10 == 0) goto LAB_02c13934;
  *(int *)(lVar10 + 100) = *(int *)(lVar10 + 100) + 1;
  _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__SetStageIndex_2b133ac(param_1);
  plVar8 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                             (param_1);
  if (plVar8 == (long *)0x0) goto LAB_02c13934;
  lVar11 = *plVar8;
  lVar10 = *(long *)puVar1;
  uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
  if (uVar13 != 0) {
    piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == lVar10) {
        puVar9 = (undefined8 *)(lVar11 + (long)*piVar14 * 0x10 + 0x138);
        goto LAB_02c13700;
      }
      uVar13 = uVar13 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar13 != 0);
  }
  puVar9 = (undefined8 *)FUN_028afe54(plVar8,lVar10,0);
LAB_02c13700:
  puVar2 = PTR_DAT_0607df70;
  iVar6 = (*(code *)*puVar9)(plVar8,puVar9[1]);
  if (iVar5 < iVar6) {
LAB_02c1371c:
    lVar10 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                       (param_1,*(undefined8 *)PTR_DAT_0607df98);
    if (lVar10 == 0) goto LAB_02c13934;
    lVar10 = *(long *)(lVar10 + 0x48);
    plVar8 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                               (param_1);
    if (plVar8 == (long *)0x0) goto LAB_02c13934;
    lVar12 = *plVar8;
    lVar11 = *(long *)puVar2;
    uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == lVar11) {
          puVar9 = (undefined8 *)(lVar12 + (long)(*piVar14 + 2) * 0x10 + 0x138);
          goto LAB_02c13804;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar8,lVar11,2);
LAB_02c13804:
    uVar7 = (*(code *)*puVar9)(plVar8,puVar9[1]);
    plVar8 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                               (param_1);
    if (plVar8 == (long *)0x0) goto LAB_02c13934;
    lVar12 = *plVar8;
    lVar11 = *(long *)puVar1;
    uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == lVar11) {
          puVar9 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
          goto LAB_02c13870;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar8,lVar11,0);
LAB_02c13870:
    iVar4 = (*(code *)*puVar9)(plVar8,puVar9[1]);
    if (lVar10 == 0) goto LAB_02c13934;
    uVar13 = System_Collections_Generic_List_int___Contains_358b8b4
                       (lVar10,iVar4 + (uVar7 & 1),*(undefined8 *)PTR_DAT_06071ca8);
    if ((uVar13 & 1) != 0) {
      if (param_1[5] == 0) goto LAB_02c13934;
      *(undefined1 *)(param_1[5] + 0x30) = 1;
    }
    _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__LogCompletedSteps_2b13938(param_1,iVar5)
    ;
  }
  else {
    iVar6 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
    if (iVar4 < iVar6) {
      plVar8 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                 (param_1);
      if (plVar8 == (long *)0x0) goto LAB_02c13934;
      lVar11 = *plVar8;
      lVar10 = *(long *)puVar2;
      uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar13 != 0) {
        piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == lVar10) {
            puVar9 = (undefined8 *)(lVar11 + (long)(*piVar14 + 2) * 0x10 + 0x138);
            goto LAB_02c13920;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      puVar9 = (undefined8 *)FUN_028afe54(plVar8,lVar10,2);
LAB_02c13920:
      uVar13 = (*(code *)*puVar9)(plVar8,puVar9[1]);
      if ((uVar13 & 1) != 0) goto LAB_02c1371c;
    }
  }
  if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) {
LAB_02c13934:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar13 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                     (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0x400,0);
  if ((uVar13 & 1) == 0) {
    return;
  }
  if ((bRam000000000646e9e5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646e9e5 = 1;
  }
  iVar4 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar4 != 3) {
    return;
  }
  uVar13 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsPurchased_2b125a8(param_1);
  if ((uVar13 & 1) == 0) {
    plVar8 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                               (param_1);
    if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar10 = *plVar8;
    uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar9 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
          goto LAB_02c12d10;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_060743f8,0);
LAB_02c12d10:
    iVar4 = (*(code *)*puVar9)(plVar8,puVar9[1]);
    if (iVar4 < 1) goto LAB_02c12d64;
  }
  uVar3 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
  System_Nullable_int____ctor_37d569c
            (&stack0xffffffffffffffe8,uVar3,*(undefined8 *)PTR_DAT_0606d978);
  iVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetClaimableRewardCount_2b12d88
                    (param_1,0);
  if (iVar4 != 0) {
    return;
  }
LAB_02c12d64:
  (**(code **)(*param_1 + 0x428))(param_1,*(undefined8 *)(*param_1 + 0x430));
  return;
}

