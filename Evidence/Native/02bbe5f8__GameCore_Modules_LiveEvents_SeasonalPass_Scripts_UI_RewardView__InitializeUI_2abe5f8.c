/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.RewardView$$InitializeUI
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_RewardView__InitializeUI (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_RewardView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.RewardView$$InitializeUI
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_RewardView__InitializeUI
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_RewardView_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_RewardView__InitializeUI_2abe5f8
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  int *piVar10;
  
  if ((bRam000000000646e741 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c810);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_06073898);
    bRam000000000646e741 = 1;
  }
  plVar4 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_RewardView__get_TokenHolder_2abe5a8
                             (param_1);
  puVar1 = PTR_DAT_06072988;
  if (plVar4 != (long *)0x0) {
    lVar6 = *plVar4;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06072988) {
          puVar5 = (undefined8 *)(lVar6 + (long)(*piVar10 + 2) * 0x10 + 0x138);
          goto LAB_02bbe6b4;
        }
        uVar8 = uVar8 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar8 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_06072988,2);
LAB_02bbe6b4:
    iVar2 = (*(code *)*puVar5)(plVar4,puVar5[1]);
    plVar4 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_RewardView__get_TokenHolder_2abe5a8
                               (param_1);
    if (plVar4 != (long *)0x0) {
      lVar6 = *plVar4;
      uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar8 != 0) {
        piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
            puVar5 = (undefined8 *)(lVar6 + (long)(*piVar10 + 1) * 0x10 + 0x138);
            goto LAB_02bbe724;
          }
          uVar8 = uVar8 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar1,1);
LAB_02bbe724:
      puVar1 = PTR_DAT_0607c810;
      iVar3 = (*(code *)*puVar5)(plVar4,puVar5[1]);
      if (iVar2 == iVar3) {
        plVar4 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_RewardView__get_StageData_2abe540
                                   (param_1);
        if (plVar4 == (long *)0x0) goto LAB_02bbe8ec;
        lVar7 = *plVar4;
        lVar6 = *(long *)puVar1;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == lVar6) {
              puVar5 = (undefined8 *)(lVar7 + (long)(*piVar10 + 2) * 0x10 + 0x138);
              goto LAB_02bbe7a0;
            }
            uVar8 = uVar8 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar8 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(plVar4,lVar6,2);
LAB_02bbe7a0:
        uVar8 = (*(code *)*puVar5)(plVar4,puVar5[1]);
        if ((uVar8 & 1) != 0) {
          return;
        }
      }
      plVar4 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_RewardView__get_StageData_2abe540
                                 (param_1);
      if (plVar4 != (long *)0x0) {
        lVar6 = *plVar4;
        uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar8 != 0) {
          piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060743f8) {
              puVar5 = (undefined8 *)(lVar6 + (long)(*piVar10 + 2) * 0x10 + 0x138);
              goto LAB_02bbe828;
            }
            uVar8 = uVar8 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar8 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_060743f8,2);
LAB_02bbe828:
        uVar8 = (*(code *)*puVar5)(plVar4,puVar5[1]);
        plVar4 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_RewardView__get_StageData_2abe540
                                   (param_1);
        if (plVar4 != (long *)0x0) {
          lVar7 = *plVar4;
          lVar6 = *(long *)puVar1;
          uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == lVar6) {
                puVar5 = (undefined8 *)(lVar7 + (long)(*piVar10 + 5) * 0x10 + 0x138);
                goto LAB_02bbe89c;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar5 = (undefined8 *)FUN_028afe54(plVar4,lVar6,5);
LAB_02bbe89c:
          lVar6 = (*(code *)*puVar5)(plVar4,uVar8 >> 0x20,puVar5[1]);
          if (lVar6 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02bbe8e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*param_1 + 0x1f8))
                      (_UNK_012b5f30,param_1,*(undefined8 *)(lVar6 + 0x18),0,0,0,0,0,
                       *(undefined8 *)(*param_1 + 0x200));
            return;
          }
        }
      }
    }
  }
LAB_02bbe8ec:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

