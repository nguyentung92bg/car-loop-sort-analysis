/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.CustomContents.QuitPanelArea$$Initialize
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_QuitPanelArea__Initialize (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_QuitPanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.CustomContents.QuitPanelArea$$Initialize
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_QuitPanelArea__Initialize
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_QuitPanelArea_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_QuitPanelArea__Initialize_2ada0fc
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  ulong uVar14;
  int *piVar15;
  undefined8 uVar16;
  undefined4 uStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if ((bRam000000000646e807 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607c810);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060727b8);
    bRam000000000646e807 = 1;
  }
  uStack_54 = 0;
  lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_QuitPanelArea__get_SeasonalPass_2ada06c
                    (param_1);
  if ((lVar8 != 0) &&
     (plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                 (lVar8,0), puVar3 = PTR_DAT_060743f8, plVar9 != (long *)0x0)) {
    lVar8 = *plVar9;
    uVar14 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar14 != 0) {
      piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar10 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
          goto LAB_02bda1ec;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar14 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_060743f8,0);
LAB_02bda1ec:
    iVar5 = (*(code *)*puVar10)(plVar9,puVar10[1]);
    lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_QuitPanelArea__get_SeasonalPass_2ada06c
                      (param_1);
    if ((lVar8 != 0) &&
       (plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                   (lVar8,0), puVar4 = PTR_DAT_0607c810, puVar2 = PTR_DAT_0606e950,
       puVar1 = PTR_DAT_0606da70, plVar9 != (long *)0x0)) {
      lVar8 = *plVar9;
      uVar14 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar14 != 0) {
        piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_0607c810) {
            puVar10 = (undefined8 *)(lVar8 + (long)(*piVar15 + 0xb) * 0x10 + 0x138);
            goto LAB_02bda280;
          }
          uVar14 = uVar14 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar14 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_0607c810,0xb);
LAB_02bda280:
      uVar6 = (*(code *)*puVar10)(plVar9,puVar10[1]);
      uVar16 = *(undefined8 *)(param_1 + 0x50);
      plVar9 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
      uStack_58 = uVar6;
      lVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_58);
      if (plVar9 != (long *)0x0) {
        if ((lVar8 != 0) &&
           (lVar11 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0)) {
LAB_02bda5d4:
          uVar16 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar16,0);
        }
        puVar1 = PTR_DAT_060727b8;
        if ((int)plVar9[3] != 0) {
          plVar9[4] = lVar8;
          thunk_FUN_028d9024(plVar9 + 4,lVar8);
          lVar8 = *(long *)puVar1;
          if (lVar8 == 0) {
            lVar8 = 0;
          }
          else {
            lVar8 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar9 + 0x40));
            if (lVar8 == 0) goto LAB_02bda5d4;
            lVar8 = *(long *)puVar1;
          }
          if (1 < *(uint *)(plVar9 + 3)) {
            plVar9[5] = lVar8;
            thunk_FUN_028d9024();
            uStack_64 = uVar6;
            lVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_64);
            if ((lVar8 != 0) &&
               (lVar11 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0))
            goto LAB_02bda5d4;
            puVar1 = PTR_DAT_060711c8;
            if (2 < *(uint *)(plVar9 + 3)) {
              plVar9[6] = lVar8;
              thunk_FUN_028d9024(plVar9 + 6,lVar8);
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                                 (plVar9,0);
              _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                        (uVar16,uVar12,0,0);
              lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_QuitPanelArea__get_SeasonalPass_2ada06c
                                (param_1);
              if ((lVar8 != 0) &&
                 (plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                             (lVar8,0), plVar9 != (long *)0x0)) {
                lVar11 = *plVar9;
                lVar8 = *(long *)puVar4;
                uVar14 = (ulong)*(ushort *)(lVar11 + 0x12e);
                if (uVar14 != 0) {
                  piVar15 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar15 + -2) == lVar8) {
                      puVar10 = (undefined8 *)(lVar11 + (long)*piVar15 * 0x10 + 0x138);
                      goto LAB_02bda41c;
                    }
                    uVar14 = uVar14 - 1;
                    piVar15 = piVar15 + 4;
                  } while (uVar14 != 0);
                }
                puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar8,0);
LAB_02bda41c:
                lVar8 = (*(code *)*puVar10)(plVar9,puVar10[1]);
                if (lVar8 != 0) {
                  iVar7 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
                                    (lVar8,0);
                  if (*(long *)(param_1 + 0x40) != 0) {
                    UnityEngine_GameObject__SetActive_5868b78
                              (*(long *)(param_1 + 0x40),iVar7 <= iVar5,0);
                    if (*(long *)(param_1 + 0x48) != 0) {
                      UnityEngine_GameObject__SetActive_5868b78
                                (*(long *)(param_1 + 0x48),iVar5 < iVar7,0);
                      if (iVar5 < iVar7) {
                        uVar16 = *(undefined8 *)(param_1 + 0x58);
                        lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_QuitPanelArea__get_SeasonalPass_2ada06c
                                          (param_1);
                        if ((lVar8 != 0) &&
                           (plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                                       (lVar8,0), plVar9 != (long *)0x0)) {
                          lVar8 = *plVar9;
                          uVar14 = (ulong)*(ushort *)(lVar8 + 0x12e);
                          if (uVar14 != 0) {
                            piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar15 + -2) == *(long *)puVar3) {
                                puVar10 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
                                goto LAB_02bda564;
                              }
                              uVar14 = uVar14 - 1;
                              piVar15 = piVar15 + 4;
                            } while (uVar14 != 0);
                          }
                          puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar3,0);
LAB_02bda564:
                          uStack_54 = (*(code *)*puVar10)(plVar9,puVar10[1]);
                          puVar13 = &uStack_54;
LAB_02bda578:
                          uVar12 = System_Int32__ToString_4eb01e8(puVar13,0);
                          lVar8 = *(long *)puVar1;
                          if (*(int *)(lVar8 + 0xe0) == 0) {
                            FUN_028c272c(lVar8);
                          }
                          _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                                    (uVar16,uVar12,0,0);
                          return;
                        }
                      }
                      else {
                        uVar16 = *(undefined8 *)(param_1 + 0x60);
                        lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_QuitPanelArea__get_SeasonalPass_2ada06c
                                          (param_1);
                        if ((lVar8 != 0) &&
                           (plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                                       (lVar8,0), plVar9 != (long *)0x0)) {
                          lVar11 = *plVar9;
                          lVar8 = *(long *)puVar4;
                          uVar14 = (ulong)*(ushort *)(lVar11 + 0x12e);
                          if (uVar14 != 0) {
                            piVar15 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar15 + -2) == lVar8) {
                                puVar10 = (undefined8 *)(lVar11 + (long)*piVar15 * 0x10 + 0x138);
                                goto LAB_02bda540;
                              }
                              uVar14 = uVar14 - 1;
                              piVar15 = piVar15 + 4;
                            } while (uVar14 != 0);
                          }
                          puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar8,0);
LAB_02bda540:
                          lVar8 = (*(code *)*puVar10)(plVar9,puVar10[1]);
                          if (lVar8 != 0) {
                            puVar13 = (undefined4 *)(lVar8 + 0x74);
                            goto LAB_02bda578;
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_02bda5cc;
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
    }
  }
LAB_02bda5cc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

