/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$CheckSingleDestinationLoopFail
bool _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CheckSingleDestinationLoopFail (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, _Project_Scripts_Gameplay_Items_Holder_Holder_o* originHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a1db14) */
/* WARNING: Removing unreachable block (ram,0x02a1df0c) */
/* WARNING: Removing unreachable block (ram,0x02a1df24) */
/* IL2CPP:
   _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$CheckSingleDestinationLoopFail
   bool 
   _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CheckSingleDestinationLoopFail
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* originHolder, const MethodInfo* method); */

bool _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CheckSingleDestinationLoopFail_291d79c
               (long param_1,long *param_2,long param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 *puVar11;
  long *plVar12;
  undefined8 uVar13;
  long *plVar14;
  long lVar15;
  int *piVar16;
  int iVar17;
  byte bVar18;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long *plStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long *plStack_70;
  
  puVar5 = PTR_DAT_06070f10;
                    /* try { // try from 02a1d7b0 to 02b1d7b3 has its CatchHandler @ 02a1d828 */
                    /* try { // try from 02a1d7b4 to 02b1d81b has its CatchHandler @ 02a1d714 */
  if ((bRam000000000646d8fc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073488);
    FUN_028c25b8(PTR_DAT_06073490);
    FUN_028c25b8(PTR_DAT_06073498);
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_0606da20);
                    /* try { // try from 02a1d81c to 02b1d823 has its CatchHandler @ 02a1daa0 */
    FUN_028c25b8(PTR_DAT_06071600);
                    /* try { // try from 02a1d824 to 02b1d843 has its CatchHandler @ 02a1d714 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1d7b0 with catch @ 02a1d828
                        */
    FUN_028c25b8(PTR_DAT_06071608);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1d790 with catch @ 02a1d82c
                        */
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_060734a0);
                    /* try { // try from 02a1d844 to 02b1d847 has its CatchHandler @ 02a1d878 */
    FUN_028c25b8(PTR_DAT_060734a8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d8fc = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1d844 with catch @ 02a1d878
                        */
  plStack_70 = (long *)0x0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1d774 with catch @ 02a1d88c
                        */
  if ((**(long **)(*(long *)puVar5 + 0xb8) != 0) &&
     (lVar8 = *(long *)(**(long **)(*(long *)puVar5 + 0xb8) + 0x40), lVar8 != 0)) {
    uVar9 = _Project_Scripts_Gameplay_Controllers_GameplayController__get_IsCapacityFull_2a1b4a0
                      (lVar8,0);
    if ((uVar9 & 1) == 0) {
                    /* try { // try from 02a1de7c to 02b1de8b has its CatchHandler @ 02a1df4c */
      return false;
    }
    lVar8 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_HolderSpawner_291c048
                      ();
    puVar5 = PTR_DAT_060715f0;
    if ((lVar8 != 0) &&
       (plVar10 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                    (lVar8,0,*(undefined8 *)PTR_DAT_060715f0),
       plVar10 != (long *)0x0)) {
      lVar8 = *plVar10;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar16 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_06071600) {
            puVar11 = (undefined8 *)(lVar8 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_02a1d914;
          }
          uVar9 = uVar9 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar9 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06071600,0);
LAB_02a1d914:
      plVar10 = (long *)(*(code *)*puVar11)(plVar10,puVar11[1]);
      puVar3 = PTR_DAT_060734a8;
      puVar6 = PTR_DAT_06071608;
      puVar4 = PTR_DAT_0606e130;
      puVar2 = PTR_DAT_0606d8f8;
      bVar18 = 0;
      do {
        bVar1 = bVar18;
        if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        do {
          do {
            lVar15 = *plVar10;
            lVar8 = *(long *)puVar4;
            uVar9 = (ulong)*(ushort *)(lVar15 + 0x12e);
            if (uVar9 != 0) {
              piVar16 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
              do {
                    /* try { // try from 02a1d96c to 02b1d96f has its CatchHandler @ 02a1da9c */
                    /* try { // try from 02a1d970 to 02b1dabb has its CatchHandler @ 02a1d714 */
                if (*(long *)(piVar16 + -2) == lVar8) {
                  puVar11 = (undefined8 *)(lVar15 + (long)*piVar16 * 0x10 + 0x138);
                  goto LAB_02a1d99c;
                }
                uVar9 = uVar9 - 1;
                piVar16 = piVar16 + 4;
              } while (uVar9 != 0);
            }
            puVar11 = (undefined8 *)FUN_028afe54(plVar10,lVar8,0);
LAB_02a1d99c:
            uVar9 = (*(code *)*puVar11)(plVar10,puVar11[1]);
            if ((uVar9 & 1) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1d96c with catch @ 02a1da9c
                        */
              bVar18 = 1;
              goto LAB_02a1daa0;
            }
            lVar15 = *plVar10;
            lVar8 = *(long *)puVar6;
            uVar9 = (ulong)*(ushort *)(lVar15 + 0x12e);
            if (uVar9 != 0) {
              piVar16 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
              do {
                if (*(long *)(piVar16 + -2) == lVar8) {
                  puVar11 = (undefined8 *)(lVar15 + (long)*piVar16 * 0x10 + 0x138);
                  goto LAB_02a1d9f8;
                }
                uVar9 = uVar9 - 1;
                piVar16 = piVar16 + 4;
              } while (uVar9 != 0);
            }
            puVar11 = (undefined8 *)FUN_028afe54(plVar10,lVar8,0);
LAB_02a1d9f8:
            plVar12 = (long *)(*(code *)*puVar11)(plVar10,puVar11[1]);
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar9 = UnityEngine_Object__op_Equality_58695f4(plVar12,0,0);
          } while ((uVar9 & 1) != 0);
          uStack_98 = 0;
          System_Nullable_Int32Enum____ctor_37d5a58(&uStack_98,3,*(undefined8 *)puVar3);
          if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar9 = (**(code **)(*plVar12 + 0x2e8))
                            (plVar12,param_2,uStack_98,*(undefined8 *)(*plVar12 + 0x2f0));
        } while ((uVar9 & 1) == 0);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar9 = UnityEngine_Object__op_Equality_58695f4(plVar12,param_3,0);
        bVar18 = 1;
      } while ((uVar9 & 1) != 0);
      bVar18 = 0;
LAB_02a1daa0:
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1d81c with catch @ 02a1daa0
                        */
      if (plVar10 != (long *)0x0) {
        lVar8 = *plVar10;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
                    /* try { // try from 02a1dabc to 02b1dafb has its CatchHandler @ 02a1dabc
                       catch(type#1 @ 00000000) { ... } // from try @ 02a1dabc with catch @ 02a1dabc
                       catch(type#1 @ 00000000) { ... } // from try @ 02a1db3c with catch @ 02a1dabc
                       catch(type#1 @ 00000000) { ... } // from try @ 02a1dc94 with catch @ 02a1dabc
                        */
        if (uVar9 != 0) {
          piVar16 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_0606da20) {
              puVar11 = (undefined8 *)(lVar8 + (long)*piVar16 * 0x10 + 0x138);
              goto LAB_02a1dafc;
            }
            uVar9 = uVar9 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar9 != 0);
        }
        puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_0606da20,0);
LAB_02a1dafc:
                    /* try { // try from 02a1dafc to 02b1db0b has its CatchHandler @ 02a1dbb0 */
        uVar9 = (*(code *)*puVar11)(plVar10,puVar11[1]);
      }
                    /* try { // try from 02a1db18 to 02b1db23 has its CatchHandler @ 02a1db74 */
      if (!(bool)(bVar1 & bVar18)) {
        return false;
      }
      uVar9 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AllowsGoBackToOrigin_291e790
                        (uVar9,param_2,param_3);
      if ((uVar9 & 1) != 0) {
        return false;
      }
      if (param_3 != 0) {
                    /* try { // try from 02a1db38 to 02b1db3b has its CatchHandler @ 02a1db70 */
                    /* try { // try from 02a1db3c to 02b1db8b has its CatchHandler @ 02a1dabc */
        lVar8 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontGroupID_2b6eedc(param_3,0);
        puVar2 = PTR_DAT_06071600;
        if (lVar8 == 0) {
          return false;
        }
        if (*(long *)(param_1 + 0x20) != 0) {
          System_Collections_Generic_List_object___GetEnumerator_35b4388
                    (&uStack_98,*(long *)(param_1 + 0x20),*(undefined8 *)PTR_DAT_060734a0);
          puVar7 = PTR_DAT_06073490;
          puVar3 = PTR_DAT_0606da20;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1db38 with catch @ 02a1db70
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1db18 with catch @ 02a1db74
                        */
          uStack_78 = uStack_90;
          uStack_80 = uStack_98;
          plStack_70 = plStack_88;
LAB_02a1db88:
          do {
                    /* try { // try from 02a1db8c to 02b1db8f has its CatchHandler @ 02a1db9c */
            uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                              (&uStack_80,*(undefined8 *)puVar7);
            plVar10 = plStack_70;
            if ((uVar9 & 1) == 0) {
              iVar17 = 0x11;
              goto LAB_02a1de8c;
            }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1db8c with catch @ 02a1db9c
                        */
            if (plStack_70 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1dafc with catch @ 02a1dbb0
                        */
            lVar8 = (**(code **)(*plStack_70 + 0x238))
                              (plStack_70,*(undefined8 *)(*plStack_70 + 0x240));
            if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a1df08 to 02b1df27 has its CatchHandler @ 02a1de1c */
              FUN_028c284c();
            }
            if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            iVar17 = *(int *)(lVar8 + 0x10);
            lVar8 = (**(code **)(*param_2 + 0x238))(param_2,*(undefined8 *)(*param_2 + 0x240));
            if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a1df00 to 02b1df07 has its CatchHandler @ 02a1e160 */
              FUN_028c284c();
            }
            if (iVar17 == *(int *)(lVar8 + 0x10)) {
              plVar12 = (long *)(**(code **)(*plVar10 + 0x238))
                                          (plVar10,*(undefined8 *)(*plVar10 + 0x240));
              uVar13 = (**(code **)(*param_2 + 0x238))(param_2,*(undefined8 *)(*param_2 + 0x240));
              if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c(uVar13,uVar13);
              }
              uVar9 = (**(code **)(*plVar12 + 0x138))
                                (plVar12,uVar13,*(undefined8 *)(*plVar12 + 0x140));
              if ((uVar9 & 1) != 0) goto LAB_02a1db88;
            }
            lVar8 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_HolderSpawner_291c048
                              ();
            if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            plVar12 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                        (lVar8,0,*(undefined8 *)puVar5);
            if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar8 = *plVar12;
            uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
            if (uVar9 != 0) {
              piVar16 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
              do {
                if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
                    /* try { // try from 02a1dc90 to 02b1dc93 has its CatchHandler @ 02a1ddc4 */
                  puVar11 = (undefined8 *)(lVar8 + (long)*piVar16 * 0x10 + 0x138);
                  goto LAB_02a1dc94;
                }
                uVar9 = uVar9 - 1;
                piVar16 = piVar16 + 4;
              } while (uVar9 != 0);
            }
            puVar11 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar2,0);
LAB_02a1dc94:
                    /* try { // try from 02a1dc94 to 02b1ddc7 has its CatchHandler @ 02a1dabc */
            plVar12 = (long *)(*(code *)*puVar11)(plVar12,puVar11[1]);
            if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            do {
              lVar15 = *plVar12;
              lVar8 = *(long *)puVar4;
              uVar9 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar9 != 0) {
                piVar16 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar16 + -2) == lVar8) {
                    puVar11 = (undefined8 *)(lVar15 + (long)*piVar16 * 0x10 + 0x138);
                    goto LAB_02a1dcf4;
                  }
                  uVar9 = uVar9 - 1;
                  piVar16 = piVar16 + 4;
                } while (uVar9 != 0);
              }
              puVar11 = (undefined8 *)FUN_028afe54(plVar12,lVar8,0);
LAB_02a1dcf4:
              uVar9 = (*(code *)*puVar11)(plVar12,puVar11[1]);
              if ((uVar9 & 1) == 0) {
                iVar17 = 0xb;
                goto joined_r0x02a1dd94;
              }
              lVar15 = *plVar12;
              lVar8 = *(long *)puVar6;
              uVar9 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar9 != 0) {
                piVar16 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar16 + -2) == lVar8) {
                    puVar11 = (undefined8 *)(lVar15 + (long)*piVar16 * 0x10 + 0x138);
                    goto LAB_02a1dd50;
                  }
                  uVar9 = uVar9 - 1;
                  piVar16 = piVar16 + 4;
                } while (uVar9 != 0);
              }
              puVar11 = (undefined8 *)FUN_028afe54(plVar12,lVar8,0);
LAB_02a1dd50:
              plVar14 = (long *)(*(code *)*puVar11)(plVar12,puVar11[1]);
              if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1ddf0 with catch @ 02a1de08
                        */
                FUN_028c284c();
              }
              uVar9 = (**(code **)(*plVar14 + 0x2e8))
                                (plVar14,plVar10,0,*(undefined8 *)(*plVar14 + 0x2f0));
            } while ((uVar9 & 1) == 0);
            iVar17 = 0x10;
joined_r0x02a1dd94:
            if (plVar12 != (long *)0x0) {
              lVar8 = *plVar12;
              uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
              if (uVar9 != 0) {
                piVar16 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar16 + -2) == *(long *)puVar3) {
                    puVar11 = (undefined8 *)(lVar8 + (long)*piVar16 * 0x10 + 0x138);
                    goto LAB_02a1dde4;
                  }
                  uVar9 = uVar9 - 1;
                  piVar16 = piVar16 + 4;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1dc90 with catch @ 02a1ddc4
                        */
                } while (uVar9 != 0);
              }
              puVar11 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar3,0);
LAB_02a1dde4:
              (*(code *)*puVar11)(plVar12,puVar11[1]);
            }
                    /* try { // try from 02a1ddf0 to 02b1ddf3 has its CatchHandler @ 02a1de08 */
            if ((iVar17 != 0xb) && (iVar17 != 0)) {
LAB_02a1de8c:
                    /* try { // try from 02a1de98 to 02b1dea3 has its CatchHandler @ 02a1df10 */
              System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                        (&uStack_80,*(undefined8 *)PTR_DAT_06073488);
              return iVar17 != 0x10;
            }
          } while( true );
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

