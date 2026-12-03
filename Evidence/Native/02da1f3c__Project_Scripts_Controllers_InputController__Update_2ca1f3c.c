/* IL2CPP: _Project.Scripts.Controllers.InputController$$Update
void _Project_Scripts_Controllers_InputController__Update (_Project_Scripts_Controllers_InputController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c727a4) */
/* WARNING: Removing unreachable block (ram,0x02c726e4) */
/* WARNING: Removing unreachable block (ram,0x02c72854) */
/* IL2CPP: _Project.Scripts.Controllers.InputController$$Update
   void _Project_Scripts_Controllers_InputController__Update
   (_Project_Scripts_Controllers_InputController_o* __this, const MethodInfo* method); */

void _Project_Scripts_Controllers_InputController__Update_2ca1f3c(long param_1)

{
  ulong *puVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  undefined8 *puVar16;
  long lVar17;
  int *piVar18;
  int iVar19;
  undefined8 uVar20;
  long *plVar21;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if ((bRam000000000646f7f8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079b38);
    FUN_028c25b8(PTR_DAT_06087a28);
    FUN_028c25b8(PTR_DAT_06079b68);
    FUN_028c25b8(PTR_DAT_060717b8);
    FUN_028c25b8(PTR_DAT_06079dd8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646f7f8 = 1;
  }
  uVar14 = _Project_Scripts_Controllers_InputController__get_IsReadyForClick_2ca1878(param_1);
                    /* try { // try from 02da1fb4 to 02ea205b has its CatchHandler @ 02da1fb4
                       catch() { ... } // from try @ 02da1fb4 with catch @ 02da1fb4
                       catch() { ... } // from try @ 02da22e0 with catch @ 02da1fb4
                       catch() { ... } // from try @ 02da2344 with catch @ 02da1fb4
                       catch() { ... } // from try @ 02da2398 with catch @ 02da1fb4
                       catch() { ... } // from try @ 02da23e8 with catch @ 02da1fb4 */
  if (((((uVar14 & 1) != 0) &&
       (uVar14 = UnityEngine_Input__GetMouseButtonDown_58c216c(0,0), (uVar14 & 1) != 0)) &&
      (uVar14 = _Project_Scripts_Controllers_InputController__IsPointerOverUI_2ca22ac(param_1),
      (uVar14 & 1) == 0)) &&
     (plVar15 = (long *)_Project_Scripts_Controllers_InputController___Update_g__GetSelectableItem_21_0_2ca2554
                                  (param_1), plVar15 != (long *)0x0)) {
    plVar21 = (long *)(param_1 + 0x58);
    uVar14 = System_Object__Equals_4f04248(*plVar21,plVar15,0);
    puVar5 = PTR_DAT_06079dd8;
    if ((uVar14 & 1) == 0) {
      if (**(long **)(*(long *)PTR_DAT_06079dd8 + 0xb8) != 0) {
        uVar14 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__IsHighlightedUnit_2bf2dcc
                           (**(long **)(*(long *)PTR_DAT_06079dd8 + 0xb8),plVar15,0);
        if ((uVar14 & 1) == 0) {
          lVar17 = *plVar15;
          uVar14 = (ulong)*(ushort *)(lVar17 + 0x12e);
          if (uVar14 != 0) {
            piVar18 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
            do {
              if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_06079b68) {
                puVar16 = (undefined8 *)(lVar17 + (long)*piVar18 * 0x10 + 0x138);
                goto LAB_02da2074;
              }
              uVar14 = uVar14 - 1;
              piVar18 = piVar18 + 4;
            } while (uVar14 != 0);
          }
                    /* try { // try from 02da205c to 02ea2083 has its CatchHandler @ 02da2364 */
          puVar16 = (undefined8 *)FUN_028afe54(plVar15,*(long *)PTR_DAT_06079b68,0);
LAB_02da2074:
          uVar14 = (*(code *)*puVar16)(plVar15,puVar16[1]);
          if ((uVar14 & 1) == 0) {
            bVar2 = *(byte *)(*(long *)PTR_DAT_06079b38 + 0x130);
            if (*(byte *)(*plVar15 + 0x130) < bVar2) {
              return;
            }
            if (*(long *)(*(long *)(*plVar15 + 200) + (ulong)bVar2 * 8 + -8) !=
                *(long *)PTR_DAT_06079b38) {
              return;
            }
            if (plVar15 != (long *)0x0) {
              if ((bRam000000000646ed21 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06071468,0);
                FUN_028c25b8(PTR_DAT_06071470);
                FUN_028c25b8(PTR_DAT_06071478);
                FUN_028c25b8(PTR_DAT_0606da20);
                FUN_028c25b8(PTR_DAT_060716a0);
                FUN_028c25b8(PTR_DAT_060716a8);
                FUN_028c25b8(PTR_DAT_0606e130);
                FUN_028c25b8(PTR_DAT_0607fed8);
                FUN_028c25b8(PTR_DAT_06071fa8);
                FUN_028c25b8(PTR_DAT_06071e90);
                FUN_028c25b8(PTR_DAT_06071488);
                FUN_028c25b8(PTR_DAT_06071628);
                FUN_028c25b8(PTR_DAT_0607fff8);
                bRam000000000646ed21 = 1;
              }
              uStack_80 = 0;
              uStack_78 = 0;
              uStack_70 = 0;
              uVar14 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsCleared_2b6cad0(plVar15)
              ;
              if ((uVar14 & 1) == 0) {
                lVar17 = (**(code **)(*plVar15 + 0x238))(plVar15,*(undefined8 *)(*plVar15 + 0x240));
                puVar8 = PTR_DAT_0607fff8;
                puVar7 = PTR_DAT_0607fed8;
                puVar6 = PTR_DAT_06071fa8;
                puVar5 = PTR_DAT_06071e90;
                if (lVar17 != 0) {
                  iVar19 = 0;
                  do {
                    if (*(int *)(lVar17 + 0x18) <= iVar19) goto LAB_02c723b0;
                    lVar17 = (**(code **)(*plVar15 + 0x238))
                                       (plVar15,*(undefined8 *)(*plVar15 + 0x240));
                    if (lVar17 == 0) break;
                    lVar17 = System_Collections_Generic_List_object___get_Item_35b3520
                                       (lVar17,iVar19,*(undefined8 *)puVar8);
                    lVar13 = thunk_FUN_0287a254(lVar17,*(undefined8 *)puVar7);
                    if (((lVar13 != 0) ||
                        (lVar13 = thunk_FUN_0287a254(lVar17,*(undefined8 *)puVar6), lVar13 != 0)) &&
                       (plVar21 = (long *)thunk_FUN_0287a254(lVar17,*(undefined8 *)puVar5),
                       plVar21 != (long *)0x0)) {
                      if (lVar17 != 0) {
                        if (*(long *)(lVar17 + 0x20) == 0) {
                          uVar20 = 0;
                        }
                        else {
                          uVar20 = UnityEngine_Component__get_transform_58657bc
                                             (*(long *)(lVar17 + 0x20),0);
                        }
                        lVar13 = *plVar21;
                        lVar17 = *(long *)puVar5;
                        uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
                        if (uVar14 == 0) goto LAB_02c727e0;
                        piVar18 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                        goto LAB_02c727c8;
                      }
                      break;
                    }
                    iVar19 = iVar19 + 1;
                    lVar17 = (**(code **)(*plVar15 + 0x238))
                                       (plVar15,*(undefined8 *)(*plVar15 + 0x240));
                  } while (lVar17 != 0);
                }
              }
              else {
LAB_02c723b0:
                plVar15 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontLine_2b6bcf0
                                            (plVar15);
                if (plVar15 != (long *)0x0) {
                  lVar17 = *plVar15;
                  uVar14 = (ulong)*(ushort *)(lVar17 + 0x12e);
                  if (uVar14 != 0) {
                    piVar18 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_060716a0) {
                        puVar16 = (undefined8 *)(lVar17 + (long)*piVar18 * 0x10 + 0x138);
                        goto LAB_02c724d0;
                      }
                      uVar14 = uVar14 - 1;
                      piVar18 = piVar18 + 4;
                    } while (uVar14 != 0);
                  }
                  puVar16 = (undefined8 *)FUN_028afe54(plVar15,*(long *)PTR_DAT_060716a0,0);
LAB_02c724d0:
                  plVar15 = (long *)(*(code *)*puVar16)(plVar15,puVar16[1]);
                  puVar12 = PTR_DAT_0607fed8;
                  puVar11 = PTR_DAT_06071fa8;
                  puVar10 = PTR_DAT_06071e90;
                  puVar9 = PTR_DAT_060716a8;
                  puVar8 = PTR_DAT_06071488;
                  puVar7 = PTR_DAT_06071470;
                  puVar6 = PTR_DAT_06071468;
                  puVar5 = PTR_DAT_0606e130;
                  if (plVar15 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  do {
                    lVar17 = *plVar15;
                    uVar14 = (ulong)*(ushort *)(lVar17 + 0x12e);
                    if (uVar14 != 0) {
                      piVar18 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar18 + -2) == *(long *)puVar5) {
                          puVar16 = (undefined8 *)(lVar17 + (long)*piVar18 * 0x10 + 0x138);
                          goto LAB_02c72570;
                        }
                        uVar14 = uVar14 - 1;
                        piVar18 = piVar18 + 4;
                      } while (uVar14 != 0);
                    }
                    puVar16 = (undefined8 *)FUN_028afe54(plVar15,*(long *)puVar5,0);
LAB_02c72570:
                    uVar14 = (*(code *)*puVar16)(plVar15,puVar16[1]);
                    if ((uVar14 & 1) == 0) {
LAB_02c72718:
                      if (plVar15 == (long *)0x0) {
                        return;
                      }
                      lVar17 = *plVar15;
                      uVar14 = (ulong)*(ushort *)(lVar17 + 0x12e);
                      if (uVar14 == 0) goto LAB_02c72758;
                      piVar18 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                      goto LAB_02c72740;
                    }
                    lVar17 = *plVar15;
                    uVar14 = (ulong)*(ushort *)(lVar17 + 0x12e);
                    if (uVar14 != 0) {
                      piVar18 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar18 + -2) == *(long *)puVar9) {
                          puVar16 = (undefined8 *)(lVar17 + (long)*piVar18 * 0x10 + 0x138);
                          goto LAB_02c725cc;
                        }
                        uVar14 = uVar14 - 1;
                        piVar18 = piVar18 + 4;
                      } while (uVar14 != 0);
                    }
                    puVar16 = (undefined8 *)FUN_028afe54(plVar15,*(long *)puVar9,0);
LAB_02c725cc:
                    lVar17 = (*(code *)*puVar16)(plVar15,puVar16[1]);
                    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c();
                    }
                    uVar14 = _Project_Scripts_Gameplay_Items_GameUnit__get_IsCleared_2b650a4(lVar17)
                    ;
                    if ((uVar14 & 1) != 0) goto LAB_02c72718;
                    lVar13 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(lVar17);
                    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c();
                    }
                    System_Collections_Generic_List_object___GetEnumerator_35b4388
                              (&uStack_98,lVar13,*(undefined8 *)puVar8);
                    uStack_78 = uStack_90;
                    uStack_80 = uStack_98;
                    uStack_70 = uStack_88;
                    do {
                      uVar14 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                         (&uStack_80,*(undefined8 *)puVar7);
                      uVar20 = uStack_70;
                      if ((uVar14 & 1) == 0) goto LAB_02c726c0;
                      lVar13 = thunk_FUN_0287a254(uStack_70,*(undefined8 *)puVar12);
                    } while (((lVar13 == 0) &&
                             (lVar13 = thunk_FUN_0287a254(uVar20,*(undefined8 *)puVar11),
                             lVar13 == 0)) ||
                            (plVar21 = (long *)thunk_FUN_0287a254(uVar20,*(undefined8 *)puVar10),
                            plVar21 == (long *)0x0));
                    lVar13 = *plVar21;
                    uVar20 = *(undefined8 *)(lVar17 + 0x38);
                    lVar17 = *(long *)puVar10;
                    uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
                    if (uVar14 != 0) {
                      piVar18 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar18 + -2) == lVar17) {
                          puVar16 = (undefined8 *)(lVar13 + (long)(*piVar18 + 2) * 0x10 + 0x138);
                          goto LAB_02c726b0;
                        }
                        uVar14 = uVar14 - 1;
                        piVar18 = piVar18 + 4;
                      } while (uVar14 != 0);
                    }
                    puVar16 = (undefined8 *)FUN_028afe54(plVar21,lVar17,2);
LAB_02c726b0:
                    (*(code *)*puVar16)(plVar21,uVar20,puVar16[1]);
LAB_02c726c0:
                    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                              (&uStack_80,*(undefined8 *)puVar6);
                  } while( true );
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            goto LAB_02da22a8;
          }
        }
        *plVar21 = (long)plVar15;
        thunk_FUN_028d9024(plVar21,plVar15);
        puVar6 = PTR_DAT_06070f10;
                    /* try { // try from 02da209c to 02ea20bb has its CatchHandler @ 02da2354 */
        if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) {
          uVar14 = _GameCore_Scripts_GameManager__GameStatusEquals_2cff950
                             (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0x28,0);
          if ((uVar14 & 1) == 0) {
            lVar17 = **(long **)(*(long *)puVar6 + 0xb8);
                    /* try { // try from 02da20c8 to 02ea20cf has its CatchHandler @ 02da234c */
            if (lVar17 == 0) goto LAB_02da22a8;
            uVar14 = _GameCore_Scripts_GameManager__GameStatusEquals_2cff950(lVar17,0x1028,0);
            if ((uVar14 & 1) == 0) {
              lVar17 = **(long **)(*(long *)puVar6 + 0xb8);
                    /* try { // try from 02da2200 to 02ea2287 has its CatchHandler @ 02da2364 */
              if (lVar17 != 0) {
                uVar14 = _GameCore_Scripts_GameManager__GameStatusEquals_2cff950(lVar17,0x8028,0);
                if ((uVar14 & 1) == 0) {
                  return;
                }
                if (**(long **)(*(long *)puVar5 + 0xb8) != 0) {
                  _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__TryToSelectGameUnitWithBooster_2bf2ba0
                            (**(long **)(*(long *)puVar5 + 0xb8),plVar15,0);
                  *plVar21 = 0;
                  if (iRam0000000006698fc8 != 0) {
                    puVar1 = (ulong *)(((ulong)plVar21 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                    do {
                      cVar3 = '\x01';
                      bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                      if (bVar4) {
                        *puVar1 = *puVar1 | 1L << ((ulong)plVar21 >> 0xc & 0x3f);
                        cVar3 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar3 != '\0');
                  }
                  return;
                }
              }
              goto LAB_02da22a8;
            }
          }
          puVar5 = PTR_DAT_060717b8;
                    /* try { // try from 02da20e4 to 02ea20e7 has its CatchHandler @ 02da2350 */
                    /* try { // try from 02da20e8 to 02ea20ff has its CatchHandler @ 02da235c */
          bVar2 = *(byte *)(*(long *)PTR_DAT_06079b38 + 0x130);
          if (*(byte *)(*plVar15 + 0x130) < bVar2) {
            plVar15 = (long *)0x0;
          }
          else {
                    /* try { // try from 02da2104 to 02ea210f has its CatchHandler @ 02da2358 */
            if (*(long *)(*(long *)(*plVar15 + 200) + (ulong)bVar2 * 8 + -8) !=
                *(long *)PTR_DAT_06079b38) {
              plVar15 = (long *)0x0;
            }
          }
          lVar17 = *(long *)PTR_DAT_060717b8;
                    /* try { // try from 02da2124 to 02ea21ef has its CatchHandler @ 02da2360 */
          if (*(int *)(lVar17 + 0xe0) == 0) {
            FUN_028c272c();
            lVar17 = *(long *)puVar5;
          }
          lVar17 = *(long *)(*(long *)(lVar17 + 0xb8) + 0x58);
          if (lVar17 != 0) {
            (**(code **)(lVar17 + 0x18))
                      (*(undefined8 *)(lVar17 + 0x40),plVar15,*(undefined8 *)(lVar17 + 0x28));
          }
          plVar15 = (long *)*plVar21;
          if (plVar15 != (long *)0x0) {
            lVar17 = *plVar15;
            uVar14 = (ulong)*(ushort *)(lVar17 + 0x12e);
            if (uVar14 != 0) {
              piVar18 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
              do {
                if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_06087a28) {
                  puVar16 = (undefined8 *)(lVar17 + (long)(*piVar18 + 1) * 0x10 + 0x138);
                  goto LAB_02da225c;
                }
                uVar14 = uVar14 - 1;
                piVar18 = piVar18 + 4;
              } while (uVar14 != 0);
            }
            puVar16 = (undefined8 *)FUN_028afe54(plVar15,*(long *)PTR_DAT_06087a28,1);
LAB_02da225c:
            (*(code *)*puVar16)(plVar15,0,puVar16[1]);
            *(undefined8 *)(param_1 + 0x58) = 0;
            thunk_FUN_028d9024(plVar21,0);
            iVar19 = *(int *)(param_1 + 0x24);
            if (iVar19 == 0) {
              _GameCore_Scripts_Gameplay_FirstInputTracker__TryTrigger_29295e0(0);
              iVar19 = *(int *)(param_1 + 0x24);
            }
            *(int *)(param_1 + 0x24) = iVar19 + 1;
            return;
          }
        }
      }
LAB_02da22a8:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02da22a8 to 02ea22df has its CatchHandler @ 02da2368 */
      FUN_028c284c();
    }
  }
  return;
  while( true ) {
    uVar14 = uVar14 - 1;
    piVar18 = piVar18 + 4;
    if (uVar14 == 0) break;
LAB_02c727c8:
    if (*(long *)(piVar18 + -2) == lVar17) {
      puVar16 = (undefined8 *)(lVar13 + (long)(*piVar18 + 2) * 0x10 + 0x138);
      goto LAB_02c72800;
    }
  }
LAB_02c727e0:
  puVar16 = (undefined8 *)FUN_028afe54(plVar21,lVar17,2);
LAB_02c72800:
  (*(code *)*puVar16)(plVar21,uVar20,puVar16[1]);
  return;
  while( true ) {
    uVar14 = uVar14 - 1;
    piVar18 = piVar18 + 4;
    if (uVar14 == 0) break;
LAB_02c72740:
    if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar16 = (undefined8 *)(lVar17 + (long)*piVar18 * 0x10 + 0x138);
      goto LAB_02c72794;
    }
  }
LAB_02c72758:
  puVar16 = (undefined8 *)FUN_028afe54(plVar15,*(long *)PTR_DAT_0606da20,0);
LAB_02c72794:
  (*(code *)*puVar16)(plVar15,puVar16[1]);
  return;
}

