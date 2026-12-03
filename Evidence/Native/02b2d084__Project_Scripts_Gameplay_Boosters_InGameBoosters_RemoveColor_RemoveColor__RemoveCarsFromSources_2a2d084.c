/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$RemoveCarsFromSources
System_Collections_Generic_HashSet_Holder__o* _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__RemoveCarsFromSources (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, System_Collections_Generic_HashSet_Vehicle__o* carsToRemove, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b2d69c) */
/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$RemoveCarsFromSources
   System_Collections_Generic_HashSet_Holder__o*
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__RemoveCarsFromSources
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this,
   System_Collections_Generic_HashSet_Vehicle__o* carsToRemove, const MethodInfo* method); */

long _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__RemoveCarsFromSources_2a2d084
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  int *piVar15;
  undefined4 auStack_98 [2];
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  puVar2 = PTR_DAT_0607a1f0;
  puVar1 = PTR_DAT_0607a1e8;
  if ((bRam000000000646e26a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a170);
    FUN_028c25b8(PTR_DAT_0607a178);
    FUN_028c25b8(PTR_DAT_0607a180);
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607a1f8);
    FUN_028c25b8(PTR_DAT_0607a188);
    FUN_028c25b8(PTR_DAT_0607a1f0);
    FUN_028c25b8(PTR_DAT_0607a1e8);
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_06079b18);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_06071608);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06072248);
    FUN_028c25b8(PTR_DAT_06072250);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646e26a = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_HashSet_object____ctor_4ad3a00(lVar7,*(undefined8 *)puVar2);
  lVar8 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__get_SplineElementsManager_2a287b0
                    ();
  puVar6 = PTR_DAT_0607a178;
  puVar5 = PTR_DAT_06079b18;
  puVar4 = PTR_DAT_06072250;
  puVar3 = PTR_DAT_06072248;
  puVar2 = PTR_DAT_0606e130;
  puVar1 = PTR_DAT_0606d8f8;
  if ((lVar8 == 0) || (param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar8 = *(long *)(lVar8 + 0x20);
  System_Collections_Generic_HashSet_object___GetEnumerator_4ad4568
            (auStack_98,param_2,*(undefined8 *)PTR_DAT_0607a188);
  uStack_78 = uStack_90;
  lStack_70 = lStack_88;
LAB_02b2d238:
  do {
    do {
      uVar9 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext_4868b8c
                        (&uStack_80,*(undefined8 *)puVar6);
      lVar12 = lStack_70;
      if ((uVar9 & 1) == 0) {
        System_Collections_Generic_HashSet_Enumerator_object___Dispose_4868b88
                  (&uStack_80,*(undefined8 *)PTR_DAT_0607a170);
        return lVar7;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar9 = UnityEngine_Object__op_Equality_58695f4(lVar12,0,0);
    } while ((uVar9 & 1) != 0);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    plVar10 = (long *)_Project_Scripts_Gameplay_Items_Vehicle__get_BounceAnimationHolder_2b669f8
                                (lVar12,0);
    if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar14 = *plVar10;
    uVar9 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar9 != 0) {
      piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)puVar5) {
          puVar11 = (undefined8 *)(lVar14 + (long)(*piVar15 + 0xb) * 0x10 + 0x138);
          goto LAB_02b2d2d8;
        }
        uVar9 = uVar9 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar9 != 0);
    }
    puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar5,0xb);
LAB_02b2d2d8:
    (*(code *)*puVar11)(plVar10,puVar11[1]);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar9 = System_Collections_Generic_List_object___Contains_35b3b80
                      (lVar8,lVar12,*(undefined8 *)puVar4);
    if ((uVar9 & 1) == 0) {
      if (*(long *)(lVar12 + 0x58) == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetHolder_2c8139c
                           (*(long *)(lVar12 + 0x58),0);
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar9 = UnityEngine_Object__op_Inequality_58688bc(uVar13,0,0);
      if ((uVar9 & 1) != 0) {
        uVar13 = _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetHolder_2c8139c
                           (*(undefined8 *)(lVar12 + 0x58),0);
        plVar10 = (long *)_Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetHolder_2c8139c
                                    (*(undefined8 *)(lVar12 + 0x58),0);
        if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar9 = (**(code **)(*plVar10 + 0x358))(plVar10,lVar12,*(undefined8 *)(*plVar10 + 0x360));
        if ((uVar9 & 1) != 0) {
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          System_Collections_Generic_HashSet_object___Add_4ad4be4
                    (lVar7,uVar13,*(undefined8 *)PTR_DAT_0607a1f8);
          goto LAB_02b2d238;
        }
      }
      lVar14 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__get_HolderSpawner_2a28814
                         ();
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      plVar10 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                  (lVar14,0,*(undefined8 *)PTR_DAT_060715f0);
      if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar14 = *plVar10;
      uVar9 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar9 != 0) {
        piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_06071600) {
            puVar11 = (undefined8 *)(lVar14 + (long)*piVar15 * 0x10 + 0x138);
            goto LAB_02b2d4c4;
          }
          uVar9 = uVar9 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar9 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06071600,0);
LAB_02b2d4c4:
      plVar10 = (long *)(*(code *)*puVar11)(plVar10,puVar11[1]);
      if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        do {
          lVar14 = *plVar10;
          uVar9 = (ulong)*(ushort *)(lVar14 + 0x12e);
          if (uVar9 != 0) {
            piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
            do {
              if (*(long *)(piVar15 + -2) == *(long *)puVar2) {
                puVar11 = (undefined8 *)(lVar14 + (long)*piVar15 * 0x10 + 0x138);
                goto LAB_02b2d524;
              }
              uVar9 = uVar9 - 1;
              piVar15 = piVar15 + 4;
            } while (uVar9 != 0);
          }
          puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar2,0);
LAB_02b2d524:
          uVar9 = (*(code *)*puVar11)(plVar10,puVar11[1]);
          if ((uVar9 & 1) == 0) goto LAB_02b2d630;
          lVar14 = *plVar10;
          uVar9 = (ulong)*(ushort *)(lVar14 + 0x12e);
          if (uVar9 != 0) {
            piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
            do {
              if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_06071608) {
                puVar11 = (undefined8 *)(lVar14 + (long)*piVar15 * 0x10 + 0x138);
                goto LAB_02b2d588;
              }
              uVar9 = uVar9 - 1;
              piVar15 = piVar15 + 4;
            } while (uVar9 != 0);
          }
          puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06071608,0);
LAB_02b2d588:
          lVar14 = (*(code *)*puVar11)(plVar10,puVar11[1]);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar9 = UnityEngine_Object__op_Equality_58695f4(lVar14,0,0);
        } while ((uVar9 & 1) != 0);
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        auStack_98[0] = *(undefined4 *)(lVar14 + 0x50);
        uVar13 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_060718c8,auStack_98);
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                          (uVar13,4,*(undefined8 *)PTR_DAT_060718a8);
      } while (((uVar9 & 1) != 0) ||
              (uVar9 = _Project_Scripts_Gameplay_Items_Holder_Holder__RemoveTransitPieceForBooster_2b7299c
                                 (lVar14,lVar12,0), (uVar9 & 1) == 0));
LAB_02b2d630:
      if (plVar10 != (long *)0x0) {
        lVar12 = *plVar10;
        uVar9 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar9 != 0) {
          piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_0606da20) {
              puVar11 = (undefined8 *)(lVar12 + (long)*piVar15 * 0x10 + 0x138);
              goto LAB_02b2d68c;
            }
            uVar9 = uVar9 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar9 != 0);
        }
        puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_0606da20,0);
LAB_02b2d68c:
        (*(code *)*puVar11)(plVar10,puVar11[1]);
      }
      goto LAB_02b2d238;
    }
    plVar10 = (long *)_Project_Scripts_Gameplay_Items_Vehicle__get_SplineFollower_2b668f0(lVar12,0);
    if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar14 = *plVar10;
    uVar9 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar9 != 0) {
      piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)puVar3) {
          puVar11 = (undefined8 *)(lVar14 + (long)(*piVar15 + 0x15) * 0x10 + 0x138);
          goto LAB_02b2d360;
        }
        uVar9 = uVar9 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar9 != 0);
    }
    puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar3,0x15);
LAB_02b2d360:
    (*(code *)*puVar11)(plVar10,puVar11[1]);
    lVar14 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__get_SplineElementsManager_2a287b0
                       ();
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__ForceRemoveGameUnitFromConveyor_2921cb4
              (lVar14,lVar12,0);
    lVar12 = UnityEngine_Component__get_transform_58657bc(lVar12,0);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_Transform__SetParent_58745f4(lVar12,0,1,0);
  } while( true );
}

