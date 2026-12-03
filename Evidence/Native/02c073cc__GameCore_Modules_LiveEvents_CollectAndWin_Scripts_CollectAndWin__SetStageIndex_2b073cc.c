/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$SetStageIndex
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__SetStageIndex (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$SetStageIndex
   void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__SetStageIndex
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__SetStageIndex_2b073cc
               (long *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  int iVar11;
  long lVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  int *piVar17;
  undefined8 uStack_68;
  
  if ((bRam000000000646e96e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dbd0);
    FUN_028c25b8(PTR_DAT_06074450);
    FUN_028c25b8(PTR_DAT_06074470);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_060748f0);
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_0607dd40);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646e96e = 1;
  }
  puVar5 = PTR_DAT_0607dbd0;
  if (param_1[4] != 0) {
    iVar2 = *(int *)(param_1[4] + 0x50);
    lVar12 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                       (param_1,*(undefined8 *)PTR_DAT_0607dbd0);
    if ((lVar12 != 0) && (*(long *)(lVar12 + 0x50) != 0)) {
      iVar3 = *(int *)(*(long *)(lVar12 + 0x50) + 0x18);
      lVar12 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                         (param_1,*(undefined8 *)puVar5);
      puVar8 = PTR_DAT_060748f0;
      puVar7 = PTR_DAT_060743f8;
      puVar6 = PTR_DAT_06072988;
      puVar4 = PTR_DAT_0606d978;
      if (lVar12 != 0) {
        iVar3 = iVar3 + -1;
        iVar1 = iVar2;
LAB_02c074d4:
        if (*(long *)(lVar12 + 0x50) != 0) {
          if (iVar1 < *(int *)(*(long *)(lVar12 + 0x50) + 0x18)) {
            if (iVar1 == iVar2) {
              lVar15 = *param_1;
              lVar12 = *(long *)puVar6;
              uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar16 != 0) {
                piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar17 + -2) == lVar12) {
                    puVar13 = (undefined8 *)(lVar15 + (long)(*piVar17 + 1) * 0x10 + 0x138);
                    goto LAB_02c07598;
                  }
                  uVar16 = uVar16 - 1;
                  piVar17 = piVar17 + 4;
                } while (uVar16 != 0);
              }
              puVar13 = (undefined8 *)FUN_028afe54(param_1,lVar12,1);
LAB_02c07598:
              uVar10 = (*(code *)*puVar13)(param_1,puVar13[1]);
              uStack_68 = 0;
              System_Nullable_int____ctor_37d569c(&uStack_68,uVar10,*(undefined8 *)puVar4);
              uVar9 = uStack_68;
              lVar15 = *param_1;
              lVar12 = *(long *)puVar8;
              uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar16 != 0) {
                piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar17 + -2) == lVar12) {
                    puVar13 = (undefined8 *)(lVar15 + (long)(*piVar17 + 6) * 0x10 + 0x138);
                    goto LAB_02c07684;
                  }
                  uVar16 = uVar16 - 1;
                  piVar17 = piVar17 + 4;
                } while (uVar16 != 0);
              }
              puVar13 = (undefined8 *)FUN_028afe54(param_1,lVar12,6);
LAB_02c07684:
              uVar16 = (*(code *)*puVar13)(param_1,iVar2,uVar9,puVar13[1]);
              if ((uVar16 & 1) == 0) goto LAB_02c0799c;
              plVar14 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                          (param_1);
              if (plVar14 != (long *)0x0) {
                lVar12 = *plVar14;
                uVar16 = (ulong)*(ushort *)(lVar12 + 0x12e);
                if (uVar16 != 0) {
                  piVar17 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar17 + -2) == *(long *)puVar7) {
                      puVar13 = (undefined8 *)(lVar12 + (long)*piVar17 * 0x10 + 0x138);
                      goto LAB_02c077e4;
                    }
                    uVar16 = uVar16 - 1;
                    piVar17 = piVar17 + 4;
                  } while (uVar16 != 0);
                }
                puVar13 = (undefined8 *)FUN_028afe54(plVar14,*(long *)puVar7,0);
LAB_02c077e4:
                iVar11 = (*(code *)*puVar13)(plVar14,puVar13[1]);
                if (iVar3 <= iVar11) goto LAB_02c07984;
                plVar14 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                            (param_1);
                if (plVar14 != (long *)0x0) {
                  lVar12 = *plVar14;
                  uVar16 = (ulong)*(ushort *)(lVar12 + 0x12e);
                  if (uVar16 != 0) {
                    piVar17 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar17 + -2) == *(long *)puVar7) {
                        puVar13 = (undefined8 *)(lVar12 + (long)*piVar17 * 0x10 + 0x138);
                        goto LAB_02c078c4;
                      }
                      uVar16 = uVar16 - 1;
                      piVar17 = piVar17 + 4;
                    } while (uVar16 != 0);
                  }
                  puVar13 = (undefined8 *)FUN_028afe54(plVar14,*(long *)puVar7,0);
LAB_02c078c4:
                  iVar11 = (*(code *)*puVar13)(plVar14,puVar13[1]);
                  lVar15 = *plVar14;
                  lVar12 = *(long *)puVar7;
                  uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
                  if (uVar16 != 0) {
                    piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar17 + -2) == lVar12) goto LAB_02c07964;
                      uVar16 = uVar16 - 1;
                      piVar17 = piVar17 + 4;
                    } while (uVar16 != 0);
                  }
LAB_02c07954:
                  puVar13 = (undefined8 *)FUN_028afe54(plVar14,lVar12,1);
                  goto LAB_02c07974;
                }
              }
            }
            else {
              plVar14 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                          (param_1);
              if (plVar14 != (long *)0x0) {
                lVar12 = *plVar14;
                uVar16 = (ulong)*(ushort *)(lVar12 + 0x12e);
                if (uVar16 != 0) {
                  piVar17 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_06074470) {
                      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar17 + 5) * 0x10 + 0x138);
                      goto LAB_02c0760c;
                    }
                    uVar16 = uVar16 - 1;
                    piVar17 = piVar17 + 4;
                  } while (uVar16 != 0);
                }
                puVar13 = (undefined8 *)FUN_028afe54(plVar14,*(long *)PTR_DAT_06074470,5);
LAB_02c0760c:
                lVar12 = (*(code *)*puVar13)(plVar14,iVar1,puVar13[1]);
                uVar10 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__GetModifiedStageScore_2b07d00
                                   (param_1,lVar12);
                if (lVar12 != 0) {
                  *(undefined4 *)(lVar12 + 0x10) = uVar10;
                  lVar15 = *param_1;
                  lVar12 = *(long *)puVar6;
                  uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
                  if (uVar16 != 0) {
                    piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar17 + -2) == lVar12) {
                        puVar13 = (undefined8 *)(lVar15 + (long)(*piVar17 + 1) * 0x10 + 0x138);
                        goto LAB_02c076fc;
                      }
                      uVar16 = uVar16 - 1;
                      piVar17 = piVar17 + 4;
                    } while (uVar16 != 0);
                  }
                  puVar13 = (undefined8 *)FUN_028afe54(param_1,lVar12,1);
LAB_02c076fc:
                  uVar10 = (*(code *)*puVar13)(param_1,puVar13[1]);
                  uStack_68 = 0;
                  System_Nullable_int____ctor_37d569c(&uStack_68,uVar10,*(undefined8 *)puVar4);
                  uVar9 = uStack_68;
                  lVar15 = *param_1;
                  lVar12 = *(long *)puVar8;
                  uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
                  if (uVar16 != 0) {
                    piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar17 + -2) == lVar12) {
                        puVar13 = (undefined8 *)(lVar15 + (long)(*piVar17 + 6) * 0x10 + 0x138);
                        goto LAB_02c07770;
                      }
                      uVar16 = uVar16 - 1;
                      piVar17 = piVar17 + 4;
                    } while (uVar16 != 0);
                  }
                  puVar13 = (undefined8 *)FUN_028afe54(param_1,lVar12,6);
LAB_02c07770:
                  uVar16 = (*(code *)*puVar13)(param_1,iVar1,uVar9,puVar13[1]);
                  if ((uVar16 & 1) == 0) goto LAB_02c0799c;
                  plVar14 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                              (param_1);
                  if (plVar14 != (long *)0x0) {
                    lVar12 = *plVar14;
                    uVar16 = (ulong)*(ushort *)(lVar12 + 0x12e);
                    if (uVar16 != 0) {
                      piVar17 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar17 + -2) == *(long *)puVar7) {
                          puVar13 = (undefined8 *)(lVar12 + (long)*piVar17 * 0x10 + 0x138);
                          goto LAB_02c07854;
                        }
                        uVar16 = uVar16 - 1;
                        piVar17 = piVar17 + 4;
                      } while (uVar16 != 0);
                    }
                    puVar13 = (undefined8 *)FUN_028afe54(plVar14,*(long *)puVar7,0);
LAB_02c07854:
                    iVar11 = (*(code *)*puVar13)(plVar14,puVar13[1]);
                    if (iVar3 <= iVar11) goto LAB_02c07984;
                    plVar14 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                                (param_1);
                    if (plVar14 != (long *)0x0) {
                      lVar12 = *plVar14;
                      uVar16 = (ulong)*(ushort *)(lVar12 + 0x12e);
                      if (uVar16 != 0) {
                        piVar17 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar17 + -2) == *(long *)puVar7) {
                            puVar13 = (undefined8 *)(lVar12 + (long)*piVar17 * 0x10 + 0x138);
                            goto LAB_02c07914;
                          }
                          uVar16 = uVar16 - 1;
                          piVar17 = piVar17 + 4;
                        } while (uVar16 != 0);
                      }
                      puVar13 = (undefined8 *)FUN_028afe54(plVar14,*(long *)puVar7,0);
LAB_02c07914:
                      iVar11 = (*(code *)*puVar13)(plVar14,puVar13[1]);
                      lVar15 = *plVar14;
                      lVar12 = *(long *)puVar7;
                      uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
                      if (uVar16 != 0) {
                        piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar17 + -2) == lVar12) goto LAB_02c07964;
                          uVar16 = uVar16 - 1;
                          piVar17 = piVar17 + 4;
                        } while (uVar16 != 0);
                      }
                      goto LAB_02c07954;
                    }
                  }
                }
              }
            }
            goto LAB_02c07a4c;
          }
LAB_02c0799c:
          puVar5 = PTR_DAT_06070fe0;
          if (param_1[4] == 0) goto LAB_02c07a4c;
          if (iVar2 < *(int *)(param_1[4] + 0x50)) {
            lVar12 = *(long *)PTR_DAT_06070fe0;
            if (*(int *)(lVar12 + 0xe0) == 0) {
              FUN_028c272c();
              lVar12 = *(long *)puVar5;
            }
            lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0xd0);
            if (lVar12 != 0) {
              if (param_1[4] == 0) goto LAB_02c07a4c;
              iVar3 = *(int *)(param_1[4] + 0x50);
              uVar10 = (**(code **)(*param_1 + 0x188))(param_1,*(undefined8 *)(*param_1 + 400));
              (**(code **)(lVar12 + 0x18))
                        (*(undefined8 *)(lVar12 + 0x40),iVar3 - iVar2,uVar10,
                         *(undefined8 *)(lVar12 + 0x28));
            }
          }
          uVar16 = (**(code **)(*param_1 + 0x358))(param_1,*(undefined8 *)(*param_1 + 0x360));
          if ((uVar16 & 1) != 0) {
            _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__CollectRewards_2b07f70
                      (param_1);
          }
          return;
        }
      }
    }
  }
LAB_02c07a4c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
LAB_02c07964:
  puVar13 = (undefined8 *)(lVar15 + (long)(*piVar17 + 1) * 0x10 + 0x138);
LAB_02c07974:
  (*(code *)*puVar13)(plVar14,iVar11 + 1,puVar13[1]);
LAB_02c07984:
  iVar1 = iVar1 + 1;
  lVar12 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                     (param_1,*(undefined8 *)puVar5);
  if (lVar12 == 0) goto LAB_02c07a4c;
  goto LAB_02c074d4;
}

