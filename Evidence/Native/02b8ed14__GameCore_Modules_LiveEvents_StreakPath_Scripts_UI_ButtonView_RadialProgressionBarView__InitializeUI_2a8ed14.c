/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.ButtonView.RadialProgressionBarView$$InitializeUI
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_RadialProgressionBarView__InitializeUI (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_RadialProgressionBarView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.ButtonView.RadialProgressionBarView$$InitializeUI
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_RadialProgressionBarView__InitializeUI
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_RadialProgressionBarView_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_RadialProgressionBarView__InitializeUI_2a8ed14
               (long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  long *plVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  int *piVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam000000000646e59e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bee8);
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_0607bef0);
    FUN_028c25b8(PTR_DAT_0607b9f8);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0607bef8);
    FUN_028c25b8(PTR_DAT_0607bf00);
    FUN_028c25b8(PTR_DAT_0607bf08);
    bRam000000000646e59e = 1;
  }
  plVar10 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_RadialProgressionBarView__get_StageData_2a8ec5c
                              (param_1);
  if (plVar10 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607bee8 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar10 + 0x130)) &&
       (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607bee8))
    {
      plVar11 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_RadialProgressionBarView__get_TokenHolder_2a8ecc4
                                  (param_1);
      puVar3 = PTR_DAT_06072988;
      if (plVar11 != (long *)0x0) {
        lVar14 = *plVar11;
        uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
        if (uVar15 != 0) {
          piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
          do {
            if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_06072988) {
              puVar12 = (undefined8 *)(lVar14 + (long)(*piVar16 + 2) * 0x10 + 0x138);
              goto LAB_02b8ee5c;
            }
            uVar15 = uVar15 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar15 != 0);
        }
        puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_06072988,2);
LAB_02b8ee5c:
        iVar6 = (*(code *)*puVar12)(plVar11,puVar12[1]);
        plVar11 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_RadialProgressionBarView__get_StageData_2a8ec5c
                                    (param_1);
                    /* try { // try from 02b8ee78 to 02c8efb7 has its CatchHandler @ 02b8ee78
                       catch() { ... } // from try @ 02b8ee78 with catch @ 02b8ee78
                       catch() { ... } // from try @ 02b8f0a8 with catch @ 02b8ee78
                       catch() { ... } // from try @ 02b8f168 with catch @ 02b8ee78
                       catch() { ... } // from try @ 02b8f170 with catch @ 02b8ee78
                       catch() { ... } // from try @ 02b8f228 with catch @ 02b8ee78 */
        plVar13 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_RadialProgressionBarView__get_TokenHolder_2a8ecc4
                                    (param_1);
        if (plVar13 != (long *)0x0) {
          lVar14 = *plVar13;
          uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
          if (uVar15 != 0) {
            piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == *(long *)puVar3) {
                puVar12 = (undefined8 *)(lVar14 + (long)(*piVar16 + 2) * 0x10 + 0x138);
                goto LAB_02b8eed8;
              }
              uVar15 = uVar15 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar15 != 0);
          }
          puVar12 = (undefined8 *)FUN_028afe54(plVar13,*(long *)puVar3,2);
LAB_02b8eed8:
          uVar7 = (*(code *)*puVar12)(plVar13,puVar12[1]);
          puVar3 = PTR_DAT_06074910;
          if (plVar11 != (long *)0x0) {
            lVar14 = *plVar11;
            uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
            if (uVar15 != 0) {
              piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
              do {
                if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_06074910) {
                  puVar12 = (undefined8 *)(lVar14 + (long)(*piVar16 + 0xd) * 0x10 + 0x138);
                  goto LAB_02b8ef44;
                }
                uVar15 = uVar15 - 1;
                piVar16 = piVar16 + 4;
              } while (uVar15 != 0);
            }
            puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_06074910,0xd);
LAB_02b8ef44:
            uVar7 = (*(code *)*puVar12)(plVar11,uVar7,puVar12[1]);
            puVar2 = PTR_DAT_0606d978;
            if (plVar10 != (long *)0x0) {
              if (*(char *)((long)plVar10 + 0x5c) == '\0') {
                plVar10 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_RadialProgressionBarView__get_StageData_2a8ec5c
                                            (param_1);
                puVar2 = PTR_DAT_0606d978;
                    /* try { // try from 02b8f014 to 02c8f03b has its CatchHandler @ 02b8f194 */
                uStack_58 = 0;
                System_Nullable_int____ctor_37d569c
                          (&uStack_58,uVar7,*(undefined8 *)PTR_DAT_0606d978);
                uStack_60 = 0;
                System_Nullable_int____ctor_37d569c(&uStack_60,iVar6,*(undefined8 *)puVar2);
                uVar5 = uStack_58;
                uVar19 = uStack_60;
                if (plVar10 != (long *)0x0) {
                  lVar14 = *plVar10;
                    /* try { // try from 02b8f040 to 02c8f047 has its CatchHandler @ 02b8f190 */
                  uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
                    /* try { // try from 02b8f04c to 02c8f057 has its CatchHandler @ 02b8f18c */
                  if (uVar15 != 0) {
                    piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                    do {
                    /* try { // try from 02b8f05c to 02c8f067 has its CatchHandler @ 02b8f188 */
                      if (*(long *)(piVar16 + -2) == *(long *)puVar3) {
                        puVar12 = (undefined8 *)(lVar14 + (long)(*piVar16 + 10) * 0x10 + 0x138);
                        goto LAB_02b8f228;
                      }
                      uVar15 = uVar15 - 1;
                      piVar16 = piVar16 + 4;
                    } while (uVar15 != 0);
                  }
                  puVar12 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar3,10);
                    /* try { // try from 02b8f07c to 02c8f083 has its CatchHandler @ 02b8f180 */
LAB_02b8f228:
                    /* try { // try from 02b8f228 to 02c8f233 has its CatchHandler @ 02b8ee78 */
                    /* try { // try from 02b8f234 to 02c8f23b has its CatchHandler @ 02b8f23c */
                  iVar6 = (*(code *)*puVar12)(plVar10,uVar5,uVar19,puVar12[1]);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b8f200 with catch @ 02b8f23c
                       catch(type#2 @ 00000000) { ... } // from try @ 02b8f234 with catch @ 02b8f23c
                        */
                  plVar10 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_RadialProgressionBarView__get_StageData_2a8ec5c
                                              (param_1);
                  if (plVar10 != (long *)0x0) {
                    lVar14 = *plVar10;
                    uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
                    if (uVar15 != 0) {
                      piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar16 + -2) == *(long *)puVar3) {
                          puVar12 = (undefined8 *)(lVar14 + (long)(*piVar16 + 7) * 0x10 + 0x138);
                          goto LAB_02b8f2a0;
                        }
                        uVar15 = uVar15 - 1;
                        piVar16 = piVar16 + 4;
                      } while (uVar15 != 0);
                    }
                    puVar12 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar3,7);
LAB_02b8f2a0:
                    iVar8 = (*(code *)*puVar12)(plVar10,uVar7,puVar12[1]);
                    uStack_68 = 0;
                    System_Nullable_int____ctor_37d569c(&uStack_68,iVar6,*(undefined8 *)puVar2);
                    lVar14 = *param_1;
                    uVar19 = uStack_68;
LAB_02b8f394:
                    (**(code **)(lVar14 + 0x1b8))
                              (_UNK_012b5e14,param_1,iVar6,iVar8,uVar19,1,0,
                               *(undefined8 *)(lVar14 + 0x1c0));
                    return;
                  }
                }
              }
              else {
                uStack_58 = 0;
                System_Nullable_int____ctor_37d569c
                          (&uStack_58,uVar7,*(undefined8 *)PTR_DAT_0606d978);
                uStack_60 = 0;
                System_Nullable_int____ctor_37d569c(&uStack_60,iVar6,*(undefined8 *)puVar2);
                iVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__GetLastReachedCheckPointStageIndex_2a79798
                                  (plVar10,uStack_58,uStack_60,0);
                if (iVar8 < 0) {
                  iVar9 = 0;
                }
                else {
                  plVar10 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_RadialProgressionBarView__get_StageData_2a8ec5c
                                              (param_1);
                  if (plVar10 == (long *)0x0) goto LAB_02b8f3d4;
                    /* try { // try from 02b8efb8 to 02c8efdf has its CatchHandler @ 02b8f198 */
                  lVar14 = *plVar10;
                  uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
                  if (uVar15 != 0) {
                    piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar16 + -2) == *(long *)puVar3) {
                        puVar12 = (undefined8 *)(lVar14 + (long)(*piVar16 + 0xe) * 0x10 + 0x138);
                        goto LAB_02b8f098;
                      }
                      uVar15 = uVar15 - 1;
                      piVar16 = piVar16 + 4;
                    } while (uVar15 != 0);
                  }
                  puVar12 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar3,0xe);
LAB_02b8f098:
                    /* try { // try from 02b8f098 to 02c8f0a7 has its CatchHandler @ 02b8f178 */
                  iVar9 = (*(code *)*puVar12)(plVar10,iVar8,puVar12[1]);
                    /* try { // try from 02b8f0a8 to 02c8f163 has its CatchHandler @ 02b8ee78 */
                }
                plVar10 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_RadialProgressionBarView__get_StageData_2a8ec5c
                                            (param_1);
                if (plVar10 != (long *)0x0) {
                  lVar14 = *plVar10;
                  uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
                  if (uVar15 != 0) {
                    piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar16 + -2) == *(long *)puVar3) {
                        puVar12 = (undefined8 *)(lVar14 + (long)*piVar16 * 0x10 + 0x138);
                        goto LAB_02b8f108;
                      }
                      uVar15 = uVar15 - 1;
                      piVar16 = piVar16 + 4;
                    } while (uVar15 != 0);
                  }
                  puVar12 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar3,0);
LAB_02b8f108:
                  lVar14 = (*(code *)*puVar12)(plVar10,puVar12[1]);
                  puVar4 = PTR_DAT_0607bf08;
                  if (lVar14 != 0) {
                    lVar17 = *(long *)(lVar14 + 0x50);
                    lVar14 = *(long *)PTR_DAT_0607bf08;
                    if (*(int *)(lVar14 + 0xe0) == 0) {
                      FUN_028c272c();
                      lVar14 = *(long *)puVar4;
                    }
                    lVar18 = *(long *)(*(long *)(lVar14 + 0xb8) + 8);
                    if (lVar18 == 0) {
                      if (*(int *)(lVar14 + 0xe0) == 0) {
                        FUN_028c272c();
                        lVar14 = *(long *)puVar4;
                      }
                    /* try { // try from 02b8f164 to 02c8f167 has its CatchHandler @ 02b8f184 */
                      uVar19 = **(undefined8 **)(lVar14 + 0xb8);
                    /* try { // try from 02b8f168 to 02c8f16b has its CatchHandler @ 02b8ee78 */
                    /* try { // try from 02b8f16c to 02c8f16f has its CatchHandler @ 02b8f17c */
                      lVar18 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607bef8);
                    /* try { // try from 02b8f170 to 02c8f1af has its CatchHandler @ 02b8ee78 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b8f098 with catch @ 02b8f178
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b8f16c with catch @ 02b8f17c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b8f07c with catch @ 02b8f180
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b8f164 with catch @ 02b8f184
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b8f05c with catch @ 02b8f188
                        */
                      System_Predicate_object____ctor_3873ed0
                                (lVar18,uVar19,*(undefined8 *)PTR_DAT_0607bf00,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b8f04c with catch @ 02b8f18c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b8f040 with catch @ 02b8f190
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b8f014 with catch @ 02b8f194
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b8efb8 with catch @ 02b8f198
                        */
                      plVar10 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
                      *plVar10 = lVar18;
                      thunk_FUN_028d9024(plVar10,lVar18);
                    }
                    if (lVar17 != 0) {
                    /* try { // try from 02b8f1b0 to 02c8f1b3 has its CatchHandler @ 02b8f1c8 */
                      iVar8 = System_Collections_Generic_List_object___FindIndex_35b4048
                                        (lVar17,lVar18,*(undefined8 *)PTR_DAT_0607bef0);
                      if (iVar8 == -1) {
                    /* catch() { ... } // from try @ 02b8f1b0 with catch @ 02b8f1c8 */
                        plVar10 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_RadialProgressionBarView__get_StageData_2a8ec5c
                                                    (param_1);
                        if (plVar10 == (long *)0x0) goto LAB_02b8f3d4;
                        lVar14 = *plVar10;
                        uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
                        if (uVar15 != 0) {
                          piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar16 + -2) == *(long *)puVar3) {
                              puVar12 = (undefined8 *)(lVar14 + (long)*piVar16 * 0x10 + 0x138);
                              goto LAB_02b8f2e0;
                            }
                            uVar15 = uVar15 - 1;
                    /* try { // try from 02b8f200 to 02c8f227 has its CatchHandler @ 02b8f23c */
                            piVar16 = piVar16 + 4;
                          } while (uVar15 != 0);
                        }
                        puVar12 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar3,0);
LAB_02b8f2e0:
                        lVar14 = (*(code *)*puVar12)(plVar10,puVar12[1]);
                        if ((lVar14 == 0) || (*(long *)(lVar14 + 0x50) == 0)) goto LAB_02b8f3d4;
                        iVar8 = *(int *)(*(long *)(lVar14 + 0x50) + 0x18) + -1;
                      }
                      plVar10 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_RadialProgressionBarView__get_StageData_2a8ec5c
                                                  (param_1);
                      if (plVar10 != (long *)0x0) {
                        lVar14 = *plVar10;
                        iVar6 = iVar6 - iVar9;
                        uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
                        if (uVar15 != 0) {
                          piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar16 + -2) == *(long *)puVar3) {
                              puVar12 = (undefined8 *)
                                        (lVar14 + (long)(*piVar16 + 0xe) * 0x10 + 0x138);
                              goto LAB_02b8f364;
                            }
                            uVar15 = uVar15 - 1;
                            piVar16 = piVar16 + 4;
                          } while (uVar15 != 0);
                        }
                        puVar12 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar3,0xe);
LAB_02b8f364:
                        iVar8 = (*(code *)*puVar12)(plVar10,iVar8,puVar12[1]);
                        iVar8 = iVar8 - iVar9;
                        uStack_58 = 0;
                        System_Nullable_int____ctor_37d569c(&uStack_58,iVar6,*(undefined8 *)puVar2);
                        lVar14 = *param_1;
                        uVar19 = uStack_58;
                        goto LAB_02b8f394;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_02b8f3d4:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

