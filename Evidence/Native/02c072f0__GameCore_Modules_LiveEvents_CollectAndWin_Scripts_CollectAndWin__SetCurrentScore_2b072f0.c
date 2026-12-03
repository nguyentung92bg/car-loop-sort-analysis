/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$SetCurrentScore
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__SetCurrentScore (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, int32_t score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$SetCurrentScore
   void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__SetCurrentScore
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, int32_t score, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__SetCurrentScore_2b072f0
               (long *param_1,undefined4 param_2)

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
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  int *piVar17;
  undefined8 uStack_68;
  
  puVar4 = PTR_DAT_0607dd60;
  puVar5 = PTR_DAT_06072988;
                    /* try { // try from 02c07300 to 02d07307 has its CatchHandler @ 02c07348 */
                    /* try { // try from 02c07308 to 02d07333 has its CatchHandler @ 02c07214 */
  if ((bRam000000000646e96c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dd60);
                    /* try { // try from 02c07334 to 02d07337 has its CatchHandler @ 02c07344 */
    FUN_028c25b8(PTR_DAT_06072988);
                    /* try { // try from 02c07338 to 02d0733b has its CatchHandler @ 02c07340 */
                    /* try { // try from 02c0733c to 02d07363 has its CatchHandler @ 02c07214 */
    bRam000000000646e96c = 1;
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c07338 with catch @ 02c07340
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c07334 with catch @ 02c07344
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c07300 with catch @ 02c07348
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c072e0 with catch @ 02c0734c
                        */
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___SetCurrentScore_45c4c4c
            (param_1,param_2,*(undefined8 *)puVar4);
  lVar14 = *param_1;
  uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
  if (uVar16 != 0) {
                    /* try { // try from 02c07364 to 02d07367 has its CatchHandler @ 02c07390 */
    piVar17 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    do {
                    /* try { // try from 02c07368 to 02d0739f has its CatchHandler @ 02c07214 */
      if (*(long *)(piVar17 + -2) == *(long *)puVar5) {
                    /* catch() { ... } // from try @ 02c07364 with catch @ 02c07390 */
        puVar12 = (undefined8 *)(lVar14 + (long)(*piVar17 + 5) * 0x10 + 0x138);
        goto LAB_02c073a0;
      }
      uVar16 = uVar16 - 1;
      piVar17 = piVar17 + 4;
    } while (uVar16 != 0);
  }
  puVar12 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar5,5);
LAB_02c073a0:
                    /* try { // try from 02c073a0 to 02d073a7 has its CatchHandler @ 02c073bc */
                    /* try { // try from 02c073a8 to 02d073b3 has its CatchHandler @ 02c07214 */
                    /* try { // try from 02c073b4 to 02d073bb has its CatchHandler @ 02c073bc */
  (*(code *)*puVar12)(param_1,param_2,10,1,puVar12[1]);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c073a0 with catch @ 02c073bc
                       catch(type#2 @ 00000000) { ... } // from try @ 02c073b4 with catch @ 02c073bc
                        */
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
    lVar14 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                       (param_1,*(undefined8 *)PTR_DAT_0607dbd0);
    if ((lVar14 != 0) && (*(long *)(lVar14 + 0x50) != 0)) {
      iVar3 = *(int *)(*(long *)(lVar14 + 0x50) + 0x18);
      lVar14 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                         (param_1,*(undefined8 *)puVar5);
      puVar8 = PTR_DAT_060748f0;
      puVar7 = PTR_DAT_060743f8;
      puVar6 = PTR_DAT_06072988;
      puVar4 = PTR_DAT_0606d978;
      if (lVar14 != 0) {
        iVar3 = iVar3 + -1;
        iVar1 = iVar2;
LAB_02c074d4:
        if (*(long *)(lVar14 + 0x50) != 0) {
          if (iVar1 < *(int *)(*(long *)(lVar14 + 0x50) + 0x18)) {
            if (iVar1 == iVar2) {
              lVar15 = *param_1;
              lVar14 = *(long *)puVar6;
              uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar16 != 0) {
                piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar17 + -2) == lVar14) {
                    puVar12 = (undefined8 *)(lVar15 + (long)(*piVar17 + 1) * 0x10 + 0x138);
                    goto LAB_02c07598;
                  }
                  uVar16 = uVar16 - 1;
                  piVar17 = piVar17 + 4;
                } while (uVar16 != 0);
              }
              puVar12 = (undefined8 *)FUN_028afe54(param_1,lVar14,1);
LAB_02c07598:
              uVar10 = (*(code *)*puVar12)(param_1,puVar12[1]);
              uStack_68 = 0;
              System_Nullable_int____ctor_37d569c(&uStack_68,uVar10,*(undefined8 *)puVar4);
              uVar9 = uStack_68;
              lVar15 = *param_1;
              lVar14 = *(long *)puVar8;
              uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar16 != 0) {
                piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar17 + -2) == lVar14) {
                    puVar12 = (undefined8 *)(lVar15 + (long)(*piVar17 + 6) * 0x10 + 0x138);
                    goto LAB_02c07684;
                  }
                  uVar16 = uVar16 - 1;
                  piVar17 = piVar17 + 4;
                } while (uVar16 != 0);
              }
              puVar12 = (undefined8 *)FUN_028afe54(param_1,lVar14,6);
LAB_02c07684:
              uVar16 = (*(code *)*puVar12)(param_1,iVar2,uVar9,puVar12[1]);
              if ((uVar16 & 1) == 0) goto LAB_02c0799c;
              plVar13 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                          (param_1);
              if (plVar13 != (long *)0x0) {
                lVar14 = *plVar13;
                uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
                if (uVar16 != 0) {
                  piVar17 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar17 + -2) == *(long *)puVar7) {
                      puVar12 = (undefined8 *)(lVar14 + (long)*piVar17 * 0x10 + 0x138);
                      goto LAB_02c077e4;
                    }
                    uVar16 = uVar16 - 1;
                    piVar17 = piVar17 + 4;
                  } while (uVar16 != 0);
                }
                puVar12 = (undefined8 *)FUN_028afe54(plVar13,*(long *)puVar7,0);
LAB_02c077e4:
                iVar11 = (*(code *)*puVar12)(plVar13,puVar12[1]);
                if (iVar3 <= iVar11) goto LAB_02c07984;
                plVar13 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                            (param_1);
                if (plVar13 != (long *)0x0) {
                  lVar14 = *plVar13;
                  uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
                  if (uVar16 != 0) {
                    piVar17 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar17 + -2) == *(long *)puVar7) {
                        puVar12 = (undefined8 *)(lVar14 + (long)*piVar17 * 0x10 + 0x138);
                        goto LAB_02c078c4;
                      }
                      uVar16 = uVar16 - 1;
                      piVar17 = piVar17 + 4;
                    } while (uVar16 != 0);
                  }
                  puVar12 = (undefined8 *)FUN_028afe54(plVar13,*(long *)puVar7,0);
LAB_02c078c4:
                  iVar11 = (*(code *)*puVar12)(plVar13,puVar12[1]);
                  lVar15 = *plVar13;
                  lVar14 = *(long *)puVar7;
                  uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
                  if (uVar16 != 0) {
                    piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar17 + -2) == lVar14) goto LAB_02c07964;
                      uVar16 = uVar16 - 1;
                      piVar17 = piVar17 + 4;
                    } while (uVar16 != 0);
                  }
LAB_02c07954:
                  puVar12 = (undefined8 *)FUN_028afe54(plVar13,lVar14,1);
                  goto LAB_02c07974;
                }
              }
            }
            else {
              plVar13 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                          (param_1);
              if (plVar13 != (long *)0x0) {
                lVar14 = *plVar13;
                uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
                if (uVar16 != 0) {
                  piVar17 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_06074470) {
                      puVar12 = (undefined8 *)(lVar14 + (long)(*piVar17 + 5) * 0x10 + 0x138);
                      goto LAB_02c0760c;
                    }
                    uVar16 = uVar16 - 1;
                    piVar17 = piVar17 + 4;
                  } while (uVar16 != 0);
                }
                puVar12 = (undefined8 *)FUN_028afe54(plVar13,*(long *)PTR_DAT_06074470,5);
LAB_02c0760c:
                lVar14 = (*(code *)*puVar12)(plVar13,iVar1,puVar12[1]);
                uVar10 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__GetModifiedStageScore_2b07d00
                                   (param_1,lVar14);
                if (lVar14 != 0) {
                  *(undefined4 *)(lVar14 + 0x10) = uVar10;
                  lVar15 = *param_1;
                  lVar14 = *(long *)puVar6;
                  uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
                  if (uVar16 != 0) {
                    piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar17 + -2) == lVar14) {
                        puVar12 = (undefined8 *)(lVar15 + (long)(*piVar17 + 1) * 0x10 + 0x138);
                        goto LAB_02c076fc;
                      }
                      uVar16 = uVar16 - 1;
                      piVar17 = piVar17 + 4;
                    } while (uVar16 != 0);
                  }
                  puVar12 = (undefined8 *)FUN_028afe54(param_1,lVar14,1);
LAB_02c076fc:
                  uVar10 = (*(code *)*puVar12)(param_1,puVar12[1]);
                  uStack_68 = 0;
                  System_Nullable_int____ctor_37d569c(&uStack_68,uVar10,*(undefined8 *)puVar4);
                  uVar9 = uStack_68;
                  lVar15 = *param_1;
                  lVar14 = *(long *)puVar8;
                  uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
                  if (uVar16 != 0) {
                    piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar17 + -2) == lVar14) {
                        puVar12 = (undefined8 *)(lVar15 + (long)(*piVar17 + 6) * 0x10 + 0x138);
                        goto LAB_02c07770;
                      }
                      uVar16 = uVar16 - 1;
                      piVar17 = piVar17 + 4;
                    } while (uVar16 != 0);
                  }
                  puVar12 = (undefined8 *)FUN_028afe54(param_1,lVar14,6);
LAB_02c07770:
                  uVar16 = (*(code *)*puVar12)(param_1,iVar1,uVar9,puVar12[1]);
                  if ((uVar16 & 1) == 0) goto LAB_02c0799c;
                  plVar13 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                              (param_1);
                  if (plVar13 != (long *)0x0) {
                    lVar14 = *plVar13;
                    uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
                    if (uVar16 != 0) {
                      piVar17 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar17 + -2) == *(long *)puVar7) {
                          puVar12 = (undefined8 *)(lVar14 + (long)*piVar17 * 0x10 + 0x138);
                          goto LAB_02c07854;
                        }
                        uVar16 = uVar16 - 1;
                        piVar17 = piVar17 + 4;
                      } while (uVar16 != 0);
                    }
                    puVar12 = (undefined8 *)FUN_028afe54(plVar13,*(long *)puVar7,0);
LAB_02c07854:
                    iVar11 = (*(code *)*puVar12)(plVar13,puVar12[1]);
                    if (iVar3 <= iVar11) goto LAB_02c07984;
                    plVar13 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                                (param_1);
                    if (plVar13 != (long *)0x0) {
                      lVar14 = *plVar13;
                      uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
                      if (uVar16 != 0) {
                        piVar17 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar17 + -2) == *(long *)puVar7) {
                            puVar12 = (undefined8 *)(lVar14 + (long)*piVar17 * 0x10 + 0x138);
                            goto LAB_02c07914;
                          }
                          uVar16 = uVar16 - 1;
                          piVar17 = piVar17 + 4;
                        } while (uVar16 != 0);
                      }
                      puVar12 = (undefined8 *)FUN_028afe54(plVar13,*(long *)puVar7,0);
LAB_02c07914:
                      iVar11 = (*(code *)*puVar12)(plVar13,puVar12[1]);
                      lVar15 = *plVar13;
                      lVar14 = *(long *)puVar7;
                      uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
                      if (uVar16 != 0) {
                        piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar17 + -2) == lVar14) goto LAB_02c07964;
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
            lVar14 = *(long *)PTR_DAT_06070fe0;
            if (*(int *)(lVar14 + 0xe0) == 0) {
              FUN_028c272c();
              lVar14 = *(long *)puVar5;
            }
            lVar14 = *(long *)(*(long *)(lVar14 + 0xb8) + 0xd0);
            if (lVar14 != 0) {
              if (param_1[4] == 0) goto LAB_02c07a4c;
              iVar3 = *(int *)(param_1[4] + 0x50);
              uVar10 = (**(code **)(*param_1 + 0x188))(param_1,*(undefined8 *)(*param_1 + 400));
              (**(code **)(lVar14 + 0x18))
                        (*(undefined8 *)(lVar14 + 0x40),iVar3 - iVar2,uVar10,
                         *(undefined8 *)(lVar14 + 0x28));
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
  puVar12 = (undefined8 *)(lVar15 + (long)(*piVar17 + 1) * 0x10 + 0x138);
LAB_02c07974:
  (*(code *)*puVar12)(plVar13,iVar11 + 1,puVar12[1]);
LAB_02c07984:
  iVar1 = iVar1 + 1;
  lVar14 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                     (param_1,*(undefined8 *)puVar5);
  if (lVar14 == 0) goto LAB_02c07a4c;
  goto LAB_02c074d4;
}

