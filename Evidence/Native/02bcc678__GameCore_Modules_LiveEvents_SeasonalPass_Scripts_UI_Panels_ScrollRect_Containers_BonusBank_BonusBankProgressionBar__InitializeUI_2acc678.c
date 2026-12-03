/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.BonusBank.BonusBankProgressionBar$$InitializeUI
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankProgressionBar__InitializeUI (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankProgressionBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.BonusBank.BonusBankProgressionBar$$InitializeUI
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankProgressionBar__InitializeUI
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankProgressionBar_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankProgressionBar__InitializeUI_2acc678
               (long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  int *piVar13;
  
  if ((bRam000000000646e7a3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c810);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0607ca40);
    FUN_028c25b8(PTR_DAT_0607ca88);
    FUN_028c25b8(PTR_DAT_06070fe8);
    bRam000000000646e7a3 = 1;
  }
  plVar7 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankProgressionBar__get_StageData_2acc610
                             (param_1);
  if (plVar7 != (long *)0x0) {
    lVar9 = *plVar7;
    uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar11 != 0) {
      piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar8 = (undefined8 *)(lVar9 + (long)(*piVar13 + 2) * 0x10 + 0x138);
          goto LAB_02bcc758;
        }
        uVar11 = uVar11 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar11 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_060743f8,2);
LAB_02bcc758:
    uVar11 = (*(code *)*puVar8)(plVar7,puVar8[1]);
    plVar7 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankProgressionBar__get_StageData_2acc610
                               (param_1);
    puVar2 = PTR_DAT_0607c810;
    if (plVar7 != (long *)0x0) {
      lVar9 = *plVar7;
      uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_0607c810) {
            puVar8 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_02bcc7cc;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_0607c810,0);
LAB_02bcc7cc:
      lVar9 = (*(code *)*puVar8)(plVar7,puVar8[1]);
      if (lVar9 != 0) {
        iVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
                          (lVar9,0);
        uVar4 = 0;
        if (((uVar11 & 0xff) != 0) && (iVar3 <= (int)(uVar11 >> 0x20))) {
          plVar7 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                                     (param_1,0);
          if (plVar7 == (long *)0x0) goto LAB_02bcc9d0;
          bVar1 = *(byte *)(*(long *)PTR_DAT_0607ca88 + 0x130);
          if ((*(byte *)(*plVar7 + 0x130) < bVar1) ||
             (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar1 * 8 + -8) !=
              *(long *)PTR_DAT_0607ca88)) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2bcc();
          }
          uVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_DidBonusBankRewardCollected_2ab8108
                            (plVar7,0);
          uVar4 = uVar4 ^ 1;
        }
        lVar9 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
        if (lVar9 != 0) {
          UnityEngine_GameObject__SetActive_5868b78(lVar9,uVar4 & 1,0);
          if ((uVar4 & 1) == 0) {
            return;
          }
          lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                            (*(undefined8 *)PTR_DAT_06070fe8);
          if ((lVar9 != 0) &&
             (lVar9 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                                (lVar9,*(undefined8 *)PTR_DAT_0607ca40), lVar9 != 0)) {
            uVar5 = *(undefined4 *)(lVar9 + 0x98);
            plVar7 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankProgressionBar__get_StageData_2acc610
                                       (param_1);
            if (plVar7 != (long *)0x0) {
              lVar10 = *plVar7;
              lVar9 = *(long *)puVar2;
              uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar11 != 0) {
                piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar13 + -2) == lVar9) {
                    puVar8 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
                    goto LAB_02bcc904;
                  }
                  uVar11 = uVar11 - 1;
                  piVar13 = piVar13 + 4;
                } while (uVar11 != 0);
              }
              puVar8 = (undefined8 *)FUN_028afe54(plVar7,lVar9,0);
LAB_02bcc904:
              lVar9 = (*(code *)*puVar8)(plVar7,puVar8[1]);
              if (lVar9 != 0) {
                uVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__GetCollectedCoinAmountFromBank_2ab578c
                                  (lVar9,uVar5,0);
                plVar7 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankProgressionBar__get_StageData_2acc610
                                           (param_1);
                if (plVar7 != (long *)0x0) {
                  lVar10 = *plVar7;
                  lVar9 = *(long *)puVar2;
                  uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
                  if (uVar11 != 0) {
                    piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar13 + -2) == lVar9) {
                        puVar8 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
                        goto LAB_02bcc980;
                      }
                      uVar11 = uVar11 - 1;
                      piVar13 = piVar13 + 4;
                    } while (uVar11 != 0);
                  }
                  puVar8 = (undefined8 *)FUN_028afe54(plVar7,lVar9,0);
                    /* try { // try from 02bcc970 to 02ccca17 has its CatchHandler @ 02bcc970
                       catch() { ... } // from try @ 02bcc970 with catch @ 02bcc970
                       catch() { ... } // from try @ 02bccbe4 with catch @ 02bcc970
                       catch() { ... } // from try @ 02bccc80 with catch @ 02bcc970
                       catch() { ... } // from try @ 02bcccec with catch @ 02bcc970
                       catch() { ... } // from try @ 02bcce40 with catch @ 02bcc970 */
LAB_02bcc980:
                  lVar9 = (*(code *)*puVar8)(plVar7,puVar8[1]);
                  if (lVar9 != 0) {
                    uVar6 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_MaxCollectableCoinAmountFromBank_2ab576c
                                      (lVar9,0);
                    /* WARNING: Could not recover jumptable at 0x02bcc9cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (**(code **)(*param_1 + 0x1b8))
                              (_UNK_012b5e14,param_1,uVar5,uVar6,0,1,0,
                               *(undefined8 *)(*param_1 + 0x1c0));
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_02bcc9d0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

