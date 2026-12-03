/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$GetBlockedUnitIDs
System_Collections_Generic_HashSet_GameUnitID__o* _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__GetBlockedUnitIDs (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b2af2c) */
/* WARNING: Removing unreachable block (ram,0x02b2aa78) */
/* WARNING: Removing unreachable block (ram,0x02b2acf4) */
/* WARNING: Removing unreachable block (ram,0x02b2af88) */
/* WARNING: Removing unreachable block (ram,0x02b2ac38) */
/* WARNING: Removing unreachable block (ram,0x02b2ad68) */
/* WARNING: Removing unreachable block (ram,0x02b2afc4) */
/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$GetBlockedUnitIDs
   System_Collections_Generic_HashSet_GameUnitID__o*
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__GetBlockedUnitIDs
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__GetBlockedUnitIDs_2a2a408
          (long param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  long *plVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  int *piVar16;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if ((bRam000000000646e261 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073488);
    FUN_028c25b8(PTR_DAT_06073490);
    FUN_028c25b8(PTR_DAT_06073498);
    FUN_028c25b8(PTR_DAT_060733e8);
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_060720a0);
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_060720a8);
    FUN_028c25b8(PTR_DAT_06071608);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_060734a0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646e261 = 1;
  }
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  if (*(long *)(param_1 + 0x38) != 0) {
    System_Collections_Generic_HashSet_object___Clear_4ad4094
              (*(long *)(param_1 + 0x38),*(undefined8 *)PTR_DAT_060733e8);
    lVar7 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__get_HolderSpawner_2a28814
                      ();
    if ((lVar7 != 0) &&
       (plVar8 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                   (lVar7,0,*(undefined8 *)PTR_DAT_060715f0), plVar8 != (long *)0x0)
       ) {
      lVar7 = *plVar8;
      uVar15 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_06071600) {
            puVar9 = (undefined8 *)(lVar7 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_02b2a594;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06071600,0);
LAB_02b2a594:
      plVar8 = (long *)(*(code *)*puVar9)(plVar8,puVar9[1]);
      puVar6 = PTR_DAT_060720a8;
      puVar5 = PTR_DAT_06071718;
      puVar4 = PTR_DAT_060716a8;
      puVar3 = PTR_DAT_060716a0;
      puVar2 = PTR_DAT_0606e130;
      if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        lVar7 = *plVar8;
        uVar15 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar15 != 0) {
          piVar16 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
              puVar9 = (undefined8 *)(lVar7 + (long)*piVar16 * 0x10 + 0x138);
              goto LAB_02b2a61c;
            }
            uVar15 = uVar15 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar15 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar2,0);
LAB_02b2a61c:
        uVar15 = (*(code *)*puVar9)(plVar8,puVar9[1]);
        if ((uVar15 & 1) == 0) {
          if (plVar8 == (long *)0x0) goto LAB_02b2ad5c;
          lVar7 = *plVar8;
                    /* try { // try from 02b2ad04 to 02c2ad0b has its CatchHandler @ 02b2ad0c */
          uVar15 = (ulong)*(ushort *)(lVar7 + 0x12e);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b2acf0 with catch @ 02b2ad0c
                       catch(type#2 @ 00000000) { ... } // from try @ 02b2ad04 with catch @ 02b2ad0c
                        */
          if (uVar15 == 0) goto LAB_02b2ad34;
          piVar16 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          goto LAB_02b2ad1c;
        }
        lVar7 = *plVar8;
        uVar15 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar15 != 0) {
          piVar16 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_06071608) {
              puVar9 = (undefined8 *)(lVar7 + (long)*piVar16 * 0x10 + 0x138);
              goto LAB_02b2a680;
            }
            uVar15 = uVar15 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar15 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06071608,0);
LAB_02b2a680:
        lVar7 = (*(code *)*puVar9)(plVar8,puVar9[1]);
        uVar15 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__IsBlockedHolder_2a2b604
                           (lVar7,lVar7);
        if ((uVar15 & 1) == 0) {
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          plVar10 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits_2b648b0
                                      (lVar7,0,0);
          if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar14 = *plVar10;
          lVar13 = *(long *)puVar3;
          uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
          if (uVar15 != 0) {
            piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == lVar13) {
                puVar9 = (undefined8 *)(lVar14 + (long)*piVar16 * 0x10 + 0x138);
                goto LAB_02b2a8e8;
              }
              uVar15 = uVar15 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar15 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(plVar10,lVar13,0);
LAB_02b2a8e8:
          plVar10 = (long *)(*(code *)*puVar9)(plVar10,puVar9[1]);
          if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
LAB_02b2a8fc:
          lVar13 = *plVar10;
          uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
          if (uVar15 != 0) {
            piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
                puVar9 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
                goto LAB_02b2a948;
              }
              uVar15 = uVar15 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar15 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar2,0);
LAB_02b2a948:
          uVar15 = (*(code *)*puVar9)(plVar10,puVar9[1]);
          if ((uVar15 & 1) != 0) {
            lVar14 = *plVar10;
            lVar13 = *(long *)puVar4;
            uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
            if (uVar15 != 0) {
              piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
              do {
                if (*(long *)(piVar16 + -2) == lVar13) {
                  puVar9 = (undefined8 *)(lVar14 + (long)*piVar16 * 0x10 + 0x138);
                  goto LAB_02b2a9a4;
                }
                uVar15 = uVar15 - 1;
                piVar16 = piVar16 + 4;
              } while (uVar15 != 0);
            }
            puVar9 = (undefined8 *)FUN_028afe54(plVar10,lVar13,0);
LAB_02b2a9a4:
            plVar11 = (long *)(*(code *)*puVar9)(plVar10,puVar9[1]);
            if (plVar11 != (long *)0x0) {
              lVar13 = *(long *)puVar5;
              bVar1 = *(byte *)(lVar13 + 0x130);
              if (((bVar1 <= *(byte *)(*plVar11 + 0x130)) &&
                  (*(long *)(*(long *)(*plVar11 + 200) + (ulong)bVar1 * 8 + -8) == lVar13)) &&
                 (uVar15 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__CanRemoveColor_2a2bc24
                                     (plVar11,plVar11), (uVar15 & 1) == 0)) {
                _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__AddVehicleID_2a2b854
                          (param_1,plVar11);
              }
            }
            goto LAB_02b2a8fc;
          }
          if (plVar10 != (long *)0x0) {
            lVar13 = *plVar10;
            uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
            if (uVar15 != 0) {
              piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
              do {
                if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_0606da20) {
                  puVar9 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
                  goto LAB_02b2aa60;
                }
                uVar15 = uVar15 - 1;
                piVar16 = piVar16 + 4;
              } while (uVar15 != 0);
            }
            puVar9 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_0606da20,0);
LAB_02b2aa60:
            (*(code *)*puVar9)(plVar10,puVar9[1]);
          }
          plVar10 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetTransitPieces_2b72ad8
                                      (lVar7,0);
          if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar7 = *plVar10;
          uVar15 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar15 != 0) {
            piVar16 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_060720a0) {
                puVar9 = (undefined8 *)(lVar7 + (long)*piVar16 * 0x10 + 0x138);
                goto LAB_02b2aae4;
              }
              uVar15 = uVar15 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar15 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_060720a0,0);
LAB_02b2aae4:
          plVar10 = (long *)(*(code *)*puVar9)(plVar10,puVar9[1]);
          if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
LAB_02b2aaf8:
          lVar7 = *plVar10;
          uVar15 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar15 != 0) {
            piVar16 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
                puVar9 = (undefined8 *)(lVar7 + (long)*piVar16 * 0x10 + 0x138);
                goto LAB_02b2ab44;
              }
              uVar15 = uVar15 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar15 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar2,0);
LAB_02b2ab44:
          uVar15 = (*(code *)*puVar9)(plVar10,puVar9[1]);
          if ((uVar15 & 1) != 0) {
            lVar7 = *plVar10;
            uVar15 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar15 != 0) {
              piVar16 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar16 + -2) == *(long *)puVar6) {
                  puVar9 = (undefined8 *)(lVar7 + (long)*piVar16 * 0x10 + 0x138);
                  goto LAB_02b2aba0;
                }
                uVar15 = uVar15 - 1;
                piVar16 = piVar16 + 4;
              } while (uVar15 != 0);
            }
                    /* try { // try from 02b2ab84 to 02c2ac3f has its CatchHandler @ 02b2ab84
                       catch() { ... } // from try @ 02b2ab84 with catch @ 02b2ab84
                       catch() { ... } // from try @ 02b2ac48 with catch @ 02b2ab84
                       catch() { ... } // from try @ 02b2ac90 with catch @ 02b2ab84
                       catch() { ... } // from try @ 02b2acb8 with catch @ 02b2ab84
                       catch() { ... } // from try @ 02b2acf8 with catch @ 02b2ab84 */
            puVar9 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar6,0);
LAB_02b2aba0:
            uVar12 = (*(code *)*puVar9)(plVar10,puVar9[1]);
            uVar15 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__CanRemoveColor_2a2bc24
                               (uVar12,uVar12);
            if ((uVar15 & 1) == 0) {
              _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__AddVehicleID_2a2b854
                        (param_1,uVar12);
            }
            goto LAB_02b2aaf8;
          }
          if (plVar10 != (long *)0x0) {
            lVar7 = *plVar10;
            uVar15 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar15 != 0) {
              piVar16 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_0606da20) {
                  puVar9 = (undefined8 *)(lVar7 + (long)*piVar16 * 0x10 + 0x138);
                  goto LAB_02b2ac28;
                }
                uVar15 = uVar15 - 1;
                piVar16 = piVar16 + 4;
              } while (uVar15 != 0);
            }
            puVar9 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_0606da20,0);
LAB_02b2ac28:
            (*(code *)*puVar9)(plVar10,puVar9[1]);
          }
        }
        else {
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          plVar10 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits_2b648b0
                                      (lVar7,0,0);
          if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar13 = *plVar10;
          lVar7 = *(long *)puVar3;
          uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
          if (uVar15 != 0) {
            piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == lVar7) {
                puVar9 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
                goto LAB_02b2a704;
              }
              uVar15 = uVar15 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar15 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(plVar10,lVar7,0);
LAB_02b2a704:
          plVar10 = (long *)(*(code *)*puVar9)(plVar10,puVar9[1]);
          if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
LAB_02b2a718:
          lVar7 = *plVar10;
          uVar15 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar15 != 0) {
            piVar16 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
                puVar9 = (undefined8 *)(lVar7 + (long)*piVar16 * 0x10 + 0x138);
                goto LAB_02b2a764;
              }
              uVar15 = uVar15 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar15 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar2,0);
LAB_02b2a764:
          uVar15 = (*(code *)*puVar9)(plVar10,puVar9[1]);
          if ((uVar15 & 1) != 0) {
            lVar13 = *plVar10;
            lVar7 = *(long *)puVar4;
            uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
            if (uVar15 != 0) {
              piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
              do {
                if (*(long *)(piVar16 + -2) == lVar7) {
                  puVar9 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
                  goto LAB_02b2a7c0;
                }
                uVar15 = uVar15 - 1;
                piVar16 = piVar16 + 4;
              } while (uVar15 != 0);
            }
            puVar9 = (undefined8 *)FUN_028afe54(plVar10,lVar7,0);
LAB_02b2a7c0:
            plVar11 = (long *)(*(code *)*puVar9)(plVar10,puVar9[1]);
            if (plVar11 != (long *)0x0) {
              lVar7 = *(long *)puVar5;
              bVar1 = *(byte *)(lVar7 + 0x130);
              if ((bVar1 <= *(byte *)(*plVar11 + 0x130)) &&
                 (*(long *)(*(long *)(*plVar11 + 200) + (ulong)bVar1 * 8 + -8) == lVar7)) {
                _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__AddVehicleID_2a2b854
                          (param_1);
              }
            }
            goto LAB_02b2a718;
          }
          if (plVar10 != (long *)0x0) {
            lVar7 = *plVar10;
            uVar15 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar15 != 0) {
              piVar16 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_0606da20) {
                  puVar9 = (undefined8 *)(lVar7 + (long)*piVar16 * 0x10 + 0x138);
                  goto LAB_02b2a86c;
                }
                uVar15 = uVar15 - 1;
                piVar16 = piVar16 + 4;
              } while (uVar15 != 0);
            }
            puVar9 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_0606da20,0);
LAB_02b2a86c:
            (*(code *)*puVar9)(plVar10,puVar9[1]);
          }
        }
      } while( true );
    }
  }
  goto LAB_02b2afbc;
  while( true ) {
    uVar15 = uVar15 - 1;
    piVar16 = piVar16 + 4;
    if (uVar15 == 0) break;
LAB_02b2ad1c:
    if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar9 = (undefined8 *)(lVar7 + (long)*piVar16 * 0x10 + 0x138);
      goto LAB_02b2ad50;
    }
  }
LAB_02b2ad34:
  puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_0606da20,0);
LAB_02b2ad50:
  (*(code *)*puVar9)(plVar8,puVar9[1]);
LAB_02b2ad5c:
  lVar7 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__get_SplineElementsManager_2a287b0
                    ();
  puVar4 = PTR_DAT_06073490;
  puVar3 = PTR_DAT_06073488;
  puVar2 = PTR_DAT_0606d8f8;
  if ((lVar7 != 0) && (*(long *)(lVar7 + 0x20) != 0)) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_78,*(long *)(lVar7 + 0x20),*(undefined8 *)PTR_DAT_060734a0);
    while (uVar15 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                              (&uStack_78,*(undefined8 *)puVar4), uVar12 = uStack_68,
          (uVar15 & 1) != 0) {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar15 = UnityEngine_Object__op_Implicit_586c418(uVar12,0);
      if (((uVar15 & 1) != 0) &&
         (uVar15 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__CanRemoveColor_2a2bc24
                             (uVar15,uVar12), (uVar15 & 1) == 0)) {
        _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__AddVehicleID_2a2b854
                  (param_1,uVar12);
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_78,*(undefined8 *)puVar3);
    return *(undefined8 *)(param_1 + 0x38);
  }
LAB_02b2afbc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

