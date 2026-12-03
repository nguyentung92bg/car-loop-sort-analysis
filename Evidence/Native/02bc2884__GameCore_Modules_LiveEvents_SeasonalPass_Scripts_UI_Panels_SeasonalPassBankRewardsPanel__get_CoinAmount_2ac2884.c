/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassBankRewardsPanel$$get_CoinAmount
int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__get_CoinAmount (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassBankRewardsPanel$$get_CoinAmount
   int32_t
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__get_CoinAmount
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel_o*
   __this, const MethodInfo* method); */

int _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__get_CoinAmount_2ac2884
              (undefined8 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int *piVar9;
  
                    /* try { // try from 02bc288c to 02cc2957 has its CatchHandler @ 02bc2af4 */
  if ((bRam000000000646e752 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074780);
    FUN_028c25b8(PTR_DAT_060743f8);
    bRam000000000646e752 = 1;
  }
  lVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__get_LiveEvent_2ac27f4
                    (param_1);
  if (lVar4 != 0) {
    lVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                      (lVar4,*(undefined8 *)PTR_DAT_06074780);
    lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__get_LiveEvent_2ac27f4
                      (param_1);
    if ((lVar5 != 0) &&
       (plVar6 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                   (lVar5,0), plVar6 != (long *)0x0)) {
      lVar5 = *plVar6;
      uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar7 = (undefined8 *)(lVar5 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_02bc294c;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_060743f8,0);
LAB_02bc294c:
      iVar3 = (*(code *)*puVar7)(plVar6,puVar7[1]);
      if (lVar4 != 0) {
        if ((bRam000000000646e6d7 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0607c810,iVar3,0);
          FUN_028c25b8(PTR_DAT_0607c808);
          FUN_028c25b8(PTR_DAT_06074708);
          FUN_028c25b8(PTR_DAT_06072460);
          bRam000000000646e6d7 = 1;
        }
        iVar1 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
                          (lVar4);
        if (iVar3 < iVar1) {
          return 0;
        }
        if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) != 0) {
          lVar5 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                            (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),
                             *(undefined8 *)PTR_DAT_06074708);
          if (*(long *)(lVar4 + 0x50) != 0) {
            if (iVar3 + 1 == *(int *)(*(long *)(lVar4 + 0x50) + 0x18)) {
              if ((lVar5 == 0) ||
                 (plVar6 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                             (), plVar6 == (long *)0x0)) goto LAB_02bb58e8;
              lVar5 = *plVar6;
              uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
              if (uVar8 != 0) {
                piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_0607c810) {
                    puVar7 = (undefined8 *)(lVar5 + (long)(*piVar9 + 2) * 0x10 + 0x138);
                    goto LAB_02bb58a0;
                  }
                  uVar8 = uVar8 - 1;
                  piVar9 = piVar9 + 4;
                } while (uVar8 != 0);
              }
              puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_0607c810,2);
LAB_02bb58a0:
              uVar8 = (*(code *)*puVar7)(plVar6,puVar7[1]);
              if ((uVar8 & 1) != 0) {
                iVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_BonusBankSize_2ab55ec
                                  (lVar4);
                iVar3 = *(int *)(lVar4 + 0x74);
                iVar1 = 0;
                if (iVar3 != 0) {
                  iVar1 = iVar2 / iVar3;
                }
                return iVar1 * iVar3;
              }
            }
            iVar1 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
                              (lVar4);
            return *(int *)(lVar4 + 0x74) * (iVar3 - iVar1);
          }
        }
LAB_02bb58e8:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

