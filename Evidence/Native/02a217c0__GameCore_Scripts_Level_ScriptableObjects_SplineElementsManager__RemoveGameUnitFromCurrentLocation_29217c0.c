/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$RemoveGameUnitFromCurrentLocation
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RemoveGameUnitFromCurrentLocation (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$RemoveGameUnitFromCurrentLocation
   void 
   _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RemoveGameUnitFromCurrentLocation
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RemoveGameUnitFromCurrentLocation_29217c0
               (long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  int *piVar15;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long *plStack_40;
  undefined4 uStack_38;
  int iStack_34;
  
  if ((bRam000000000646d907 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072248);
    FUN_028c25b8(PTR_DAT_06072250);
    FUN_028c25b8(PTR_DAT_06073690);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d907 = 1;
  }
  if ((*(long *)(param_1 + 0x20) != 0) &&
     (uVar8 = System_Collections_Generic_List_object___Contains_35b3b80
                        (*(long *)(param_1 + 0x20),param_2,*(undefined8 *)PTR_DAT_06072250),
     param_2 != (long *)0x0)) {
    if ((uVar8 & 1) == 0) {
      plVar9 = (long *)_Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetHolder_2c8139c
                                 (param_2[0xb],0);
      if (plVar9 != (long *)0x0) {
        uVar8 = (**(code **)(*plVar9 + 0x368))(plVar9,param_2,*(undefined8 *)(*plVar9 + 0x370));
        if ((uVar8 & 1) != 0) {
          (**(code **)(*plVar9 + 0x378))(plVar9,*(undefined8 *)(*plVar9 + 0x380));
          (**(code **)(*plVar9 + 0x318))(plVar9,*(undefined8 *)(*plVar9 + 800));
                    /* WARNING: Could not recover jumptable at 0x02a21900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar9 + 0x3a8))(plVar9,*(undefined8 *)(*plVar9 + 0x3b0));
          return;
        }
      }
      return;
    }
    plVar9 = (long *)_Project_Scripts_Gameplay_Items_Vehicle__get_SplineFollower_2b668f0(param_2,0);
    if (plVar9 != (long *)0x0) {
      lVar14 = *plVar9;
      uVar8 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar8 != 0) {
        piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_06072248) {
            puVar10 = (undefined8 *)(lVar14 + (long)(*piVar15 + 0x15) * 0x10 + 0x138);
            goto LAB_02a21920;
          }
          uVar8 = uVar8 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar8 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06072248,0x15);
LAB_02a21920:
      (*(code *)*puVar10)(plVar9,puVar10[1]);
      _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RemoveGameUnitFromCheckPoints_292198c
                (param_1,param_2);
      if (*(long *)(param_1 + 0x20) != 0) {
        System_Collections_Generic_List_object___Remove_35b4ea8
                  (*(long *)(param_1 + 0x20),param_2,*(undefined8 *)PTR_DAT_06073690);
        if ((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) &&
           (lVar14 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x40), lVar14 != 0))
        {
          if (param_2 != (long *)0x0) {
            iVar2 = *(int *)(lVar14 + 0x84);
            iVar6 = (**(code **)(*param_2 + 600))(param_2,*(undefined8 *)(*param_2 + 0x260),0);
            iVar2 = iVar2 - iVar6;
            *(int *)(lVar14 + 0x84) = iVar2;
            puVar5 = PTR_DAT_060717b8;
            puVar4 = PTR_DAT_0606e950;
            puVar3 = PTR_DAT_0606da70;
            if (iVar2 <= *(int *)(lVar14 + 0x80)) {
              if ((bRam000000000646e203 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060711c8);
                FUN_028c25b8(PTR_DAT_0606e950);
                FUN_028c25b8(PTR_DAT_0606da70);
                FUN_028c25b8(PTR_DAT_060727b8);
                bRam000000000646e203 = 1;
              }
              iVar6 = *(int *)(lVar14 + 0x84);
              lVar7 = *(long *)(lVar14 + 0x70);
              iVar2 = *(int *)(lVar14 + 0x80);
              if (iVar6 <= *(int *)(lVar14 + 0x80)) {
                iVar2 = iVar6;
              }
              iVar1 = 0;
              if (-1 < iVar6) {
                iVar1 = iVar2;
              }
              plVar9 = (long *)FUN_028c269c(*(undefined8 *)puVar3,3);
              iStack_34 = iVar1;
              lVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&iStack_34);
              if (plVar9 == (long *)0x0) {
LAB_02b1c214:
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if ((lVar11 != 0) &&
                 (lVar12 = thunk_FUN_0287a254(lVar11,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0))
              {
LAB_02b1c208:
                uVar13 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                FUN_028c271c(uVar13,0);
              }
              puVar3 = PTR_DAT_060727b8;
              if ((int)plVar9[3] != 0) {
                plVar9[4] = lVar11;
                thunk_FUN_028d9024(plVar9 + 4,lVar11);
                lVar11 = *(long *)puVar3;
                if (lVar11 == 0) {
                  lVar11 = 0;
                }
                else {
                  lVar11 = thunk_FUN_0287a254(lVar11,*(undefined8 *)(*plVar9 + 0x40));
                  if (lVar11 == 0) goto LAB_02b1c208;
                  lVar11 = *(long *)puVar3;
                }
                if (1 < *(uint *)(plVar9 + 3)) {
                  plVar9[5] = lVar11;
                  thunk_FUN_028d9024();
                  uStack_38 = *(undefined4 *)(lVar14 + 0x80);
                  lVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&uStack_38);
                  if ((lVar11 != 0) &&
                     (lVar12 = thunk_FUN_0287a254(lVar11,*(undefined8 *)(*plVar9 + 0x40)),
                     lVar12 == 0)) goto LAB_02b1c208;
                  puVar3 = PTR_DAT_060711c8;
                  if (2 < *(uint *)(plVar9 + 3)) {
                    plVar9[6] = lVar11;
                    thunk_FUN_028d9024(plVar9 + 6,lVar11);
                    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    uVar13 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                                       (plVar9,0);
                    if (lVar7 != 0) {
                      TMPro_TMP_Text__SetText_5783364(lVar7,uVar13,1,0);
                      _Project_Scripts_Gameplay_Controllers_GameplayController__CheckWarningState_2a1c58c
                                (lVar14);
                      return;
                    }
                    goto LAB_02b1c214;
                  }
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            if ((*(long *)(lVar14 + 0x40) != 0) &&
               (lVar14 = *(long *)(*(long *)(lVar14 + 0x40) + 0x20), lVar14 != 0)) {
              if ((bRam000000000646d901 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06073488,0);
                FUN_028c25b8(PTR_DAT_06073490);
                FUN_028c25b8(PTR_DAT_06073498);
                FUN_028c25b8(PTR_DAT_06072248);
                FUN_028c25b8(PTR_DAT_060734a0);
                FUN_028c25b8(PTR_DAT_060717b8);
                bRam000000000646d901 = 1;
              }
              lVar7 = *(long *)puVar5;
              uStack_50 = 0;
              uStack_48 = 0;
              plStack_40 = (long *)0x0;
              if (*(int *)(lVar7 + 0xe0) == 0) {
                FUN_028c272c();
                lVar7 = *(long *)puVar5;
              }
              lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x38);
              if (lVar7 != 0) {
                (**(code **)(lVar7 + 0x18))
                          (*(undefined8 *)(lVar7 + 0x40),1,*(undefined8 *)(lVar7 + 0x28));
              }
              puVar5 = PTR_DAT_06073490;
              puVar4 = PTR_DAT_06073488;
              puVar3 = PTR_DAT_06072248;
              lVar14 = *(long *)(lVar14 + 0x20);
              if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              System_Collections_Generic_List_object___GetEnumerator_35b4388
                        (&uStack_68,lVar14,*(undefined8 *)PTR_DAT_060734a0);
              uStack_48 = uStack_60;
              uStack_50 = uStack_68;
              plStack_40 = plStack_58;
              do {
                uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                  (&uStack_50,*(undefined8 *)puVar5);
                plVar9 = plStack_40;
                if ((uVar8 & 1) == 0) {
                  System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                            (&uStack_50,*(undefined8 *)puVar4);
                  return;
                }
                if (plStack_40 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                (**(code **)(*plStack_40 + 0x728))(plStack_40,*(undefined8 *)(*plStack_40 + 0x730));
                plVar9 = (long *)_Project_Scripts_Gameplay_Items_Vehicle__get_SplineFollower_2b668f0
                                           (plVar9,0);
                if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                lVar14 = *plVar9;
                uVar8 = (ulong)*(ushort *)(lVar14 + 0x12e);
                if (uVar8 != 0) {
                  piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar15 + -2) == *(long *)puVar3) {
                      puVar10 = (undefined8 *)(lVar14 + (long)(*piVar15 + 0x10) * 0x10 + 0x138);
                      goto LAB_02a1e988;
                    }
                    uVar8 = uVar8 - 1;
                    piVar15 = piVar15 + 4;
                  } while (uVar8 != 0);
                }
                puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar3,0x10);
LAB_02a1e988:
                (*(code *)*puVar10)(plVar9,0,puVar10[1]);
              } while( true );
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

