/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$InitializeCollection
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__InitializeCollection (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$InitializeCollection
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__InitializeCollection
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__InitializeCollection_2b3132c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  int iStack_68;
  
  if ((bRam000000000646eb0c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e6e8);
    FUN_028c25b8(PTR_DAT_0607da68);
    FUN_028c25b8(PTR_DAT_06074240);
    FUN_028c25b8(PTR_DAT_0607da70);
    FUN_028c25b8(PTR_DAT_06074248);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646eb0c = 1;
  }
  puVar3 = PTR_DAT_0607e6e8;
  puVar1 = PTR_DAT_0606d8f8;
  plVar6 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                             (param_1);
  uVar8 = 0;
  if (plVar6 != (long *)0x0) {
    lVar10 = *plVar6;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
          puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_02c31408;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar3,0);
LAB_02c31408:
    uVar8 = (*(code *)*puVar7)(plVar6,puVar7[1]);
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar11 = UnityEngine_Object__op_Inequality_58688bc(uVar8,0,0);
  if ((uVar11 & 1) == 0) {
    return;
  }
  plVar6 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                             (param_1);
  puVar2 = PTR_DAT_0607da70;
  puVar1 = PTR_DAT_06074248;
  if (plVar6 == (long *)0x0) {
LAB_02c31640:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar13 = 0;
LAB_02c31460:
  lVar10 = *plVar6;
  uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
        puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
        goto LAB_02c314ac;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar3,0);
LAB_02c314ac:
  lVar10 = (*(code *)*puVar7)(plVar6,puVar7[1]);
  if ((lVar10 != 0) && (*(long *)(lVar10 + 0x48) != 0)) {
    if (*(int *)(*(long *)(lVar10 + 0x48) + 0x18) <= iVar13) {
      if ((bRam000000000646eb0d & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0607e6e8);
        FUN_028c25b8(PTR_DAT_0607e768);
        FUN_028c25b8(PTR_DAT_0607e770);
        FUN_028c25b8(PTR_DAT_06072860);
        FUN_028c25b8(PTR_DAT_0607da68);
        FUN_028c25b8(PTR_DAT_06074240);
        FUN_028c25b8(PTR_DAT_0607da70);
        FUN_028c25b8(PTR_DAT_06072888);
        FUN_028c25b8(PTR_DAT_06074248);
        FUN_028c25b8(PTR_DAT_0606d8f8);
        FUN_028c25b8(PTR_DAT_0607e778);
        FUN_028c25b8(PTR_DAT_0607e780);
        FUN_028c25b8(PTR_DAT_0607e788);
        FUN_028c25b8(PTR_DAT_0607e790);
        FUN_028c25b8(PTR_DAT_0607e798);
        FUN_028c25b8(PTR_DAT_0607e7a0);
        bRam000000000646eb0d = 1;
      }
      plVar6 = (long *)PTR_DAT_0607e6e8;
      puVar1 = PTR_DAT_0606d8f8;
      plVar5 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                 (param_1);
      uVar8 = 0;
      if (plVar5 == (long *)0x0) goto LAB_02c2f38c;
      lVar10 = *plVar5;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 == 0) goto LAB_02c2f360;
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_02c2f348;
    }
    plVar6 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                               (param_1);
    if (plVar6 != (long *)0x0) {
      iVar14 = 0;
      do {
        lVar10 = *plVar6;
        uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
              puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
              goto LAB_02c31530;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar3,0);
LAB_02c31530:
        lVar10 = (*(code *)*puVar7)(plVar6,puVar7[1]);
        if (((lVar10 == 0) || (*(long *)(lVar10 + 0x48) == 0)) ||
           ((lVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                                (*(long *)(lVar10 + 0x48),iVar13,*(undefined8 *)puVar2), lVar10 == 0
            || (*(long *)(lVar10 + 0x18) == 0)))) break;
        if (*(int *)(*(long *)(lVar10 + 0x18) + 0x18) <= iVar14) goto LAB_02c3162c;
        plVar6 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                   (param_1);
        if (plVar6 == (long *)0x0) break;
        lVar10 = *plVar6;
        uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
              puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
              goto LAB_02c315c8;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar3,0);
LAB_02c315c8:
        lVar10 = (*(code *)*puVar7)(plVar6,puVar7[1]);
        if ((((lVar10 == 0) || (*(long *)(lVar10 + 0x48) == 0)) ||
            (lVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                                (*(long *)(lVar10 + 0x48),iVar13,*(undefined8 *)puVar2), lVar10 == 0
            )) || ((*(long *)(lVar10 + 0x18) == 0 ||
                   (lVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                                       (*(long *)(lVar10 + 0x18),iVar14,*(undefined8 *)puVar1),
                   lVar10 == 0)))) break;
        iVar14 = iVar14 + 1;
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__Configure_2b79dd8
                  (lVar10,iVar14,0);
        plVar6 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                   (param_1);
        if (plVar6 == (long *)0x0) break;
      } while( true );
    }
  }
  goto LAB_02c31640;
LAB_02c2f778:
  iStack_68 = iStack_68 + 1;
  plVar5 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                             (param_1);
  if (plVar5 == (long *)0x0) goto LAB_02c2f794;
  goto LAB_02c2f40c;
LAB_02c3162c:
  iVar13 = iVar13 + 1;
  plVar6 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                             (param_1);
  if (plVar6 == (long *)0x0) goto LAB_02c31640;
  goto LAB_02c31460;
  while( true ) {
    uVar11 = uVar11 - 1;
    piVar12 = piVar12 + 4;
    if (uVar11 == 0) break;
LAB_02c2f348:
    if (*(long *)(piVar12 + -2) == *plVar6) {
      puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
      goto LAB_02c2f37c;
    }
  }
LAB_02c2f360:
  puVar7 = (undefined8 *)FUN_028afe54(plVar5,*plVar6,0);
LAB_02c2f37c:
  uVar8 = (*(code *)*puVar7)(plVar5,puVar7[1]);
LAB_02c2f38c:
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar11 = UnityEngine_Object__op_Inequality_58688bc(uVar8,0,0);
  if ((uVar11 & 1) != 0) {
    uVar8 = *(undefined8 *)(param_1 + 0x40);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar11 = UnityEngine_Object__op_Inequality_58688bc(uVar8,0,0);
    if ((uVar11 & 1) != 0) {
      plVar5 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                 (param_1);
      puVar4 = PTR_DAT_0607e798;
      puVar2 = PTR_DAT_0607e778;
      puVar3 = PTR_DAT_0607e768;
      puVar1 = PTR_DAT_06072888;
      if (plVar5 == (long *)0x0) {
LAB_02c2f794:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iStack_68 = 0;
LAB_02c2f40c:
      lVar10 = *plVar5;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *plVar6) {
            puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
            goto LAB_02c2f458;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar5,*plVar6,0);
LAB_02c2f458:
      lVar10 = (*(code *)*puVar7)(plVar5,puVar7[1]);
      if ((lVar10 != 0) && (*(long *)(lVar10 + 0x48) != 0)) {
        if (*(int *)(*(long *)(lVar10 + 0x48) + 0x18) <= iStack_68) {
          return;
        }
        plVar5 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                   (param_1);
        if (plVar5 != (long *)0x0) {
          iVar13 = 0;
          do {
            lVar10 = *plVar5;
            uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *plVar6) {
                  puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
                  goto LAB_02c2f4e0;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 != 0);
            }
            puVar7 = (undefined8 *)FUN_028afe54(plVar5,*plVar6,0);
LAB_02c2f4e0:
            lVar10 = (*(code *)*puVar7)(plVar5,puVar7[1]);
            if ((((lVar10 == 0) || (*(long *)(lVar10 + 0x48) == 0)) ||
                (lVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                                    (*(long *)(lVar10 + 0x48),iStack_68,
                                     *(undefined8 *)PTR_DAT_0607da70), lVar10 == 0)) ||
               (*(long *)(lVar10 + 0x18) == 0)) break;
            if (*(int *)(*(long *)(lVar10 + 0x18) + 0x18) <= iVar13) goto LAB_02c2f778;
            lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607e790);
            System_Object___ctor_4ef61b4(lVar10,0);
            plVar5 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                       (param_1);
            if (plVar5 == (long *)0x0) break;
            lVar9 = *plVar5;
            uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *plVar6) {
                  puVar7 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
                  goto LAB_02c2f5a0;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 != 0);
            }
            puVar7 = (undefined8 *)FUN_028afe54(plVar5,*plVar6,0);
LAB_02c2f5a0:
            lVar9 = (*(code *)*puVar7)(plVar5,puVar7[1]);
            if (((lVar9 == 0) || (*(long *)(lVar9 + 0x48) == 0)) ||
               ((lVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                                   (*(long *)(lVar9 + 0x48),iStack_68,
                                    *(undefined8 *)PTR_DAT_0607da70), lVar9 == 0 ||
                ((*(long *)(lVar9 + 0x18) == 0 ||
                 (lVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                                    (*(long *)(lVar9 + 0x18),iVar13,*(undefined8 *)PTR_DAT_06074248)
                 , lVar10 == 0)))))) break;
            plVar6 = (long *)(lVar10 + 0x10);
            *plVar6 = lVar9;
            thunk_FUN_028d9024(plVar6,lVar9);
            if ((*(long *)(param_1 + 0x40) == 0) ||
               (lVar9 = *(long *)(*(long *)(param_1 + 0x40) + 0x38), lVar9 == 0)) break;
            lVar15 = *(long *)(lVar9 + 0x18);
            lVar9 = *plVar6;
            uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607e780);
            System_Predicate_object____ctor_3873ed0(uVar8,lVar10,*(undefined8 *)PTR_DAT_0607e788,0);
            if ((lVar15 == 0) ||
               (uVar8 = System_Collections_Generic_List_object___Find_35b3e58
                                  (lVar15,uVar8,*(undefined8 *)PTR_DAT_0607e770), lVar9 == 0))
            break;
            puVar7 = (undefined8 *)(lVar9 + 0x38);
            *puVar7 = uVar8;
            thunk_FUN_028d9024(puVar7,uVar8);
            lVar10 = *plVar6;
            if (lVar10 == 0) break;
            iVar14 = 0;
            while( true ) {
              if (*(long *)(lVar10 + 0x18) == 0) goto LAB_02c2f794;
              if (*(int *)(*(long *)(lVar10 + 0x18) + 0x18) <= iVar14) break;
              lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607e7a0);
              System_Object___ctor_4ef61b4(lVar10,0);
              if (((*plVar6 == 0) || (lVar9 = *(long *)(*plVar6 + 0x18), lVar9 == 0)) ||
                 (lVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                                    (lVar9,iVar14,*(undefined8 *)puVar1), lVar10 == 0))
              goto LAB_02c2f794;
              plVar5 = (long *)(lVar10 + 0x10);
              *plVar5 = lVar9;
              thunk_FUN_028d9024(plVar5,lVar9);
              if ((*(long *)(param_1 + 0x40) == 0) ||
                 (lVar9 = *(long *)(*(long *)(param_1 + 0x40) + 0x30), lVar9 == 0))
              goto LAB_02c2f794;
              lVar15 = *plVar5;
              lVar9 = *(long *)(lVar9 + 0x18);
              uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
              System_Predicate_object____ctor_3873ed0(uVar8,lVar10,*(undefined8 *)puVar4,0);
              if ((lVar9 == 0) ||
                 (uVar8 = System_Collections_Generic_List_object___Find_35b3e58
                                    (lVar9,uVar8,*(undefined8 *)puVar3), lVar15 == 0))
              goto LAB_02c2f794;
              puVar7 = (undefined8 *)(lVar15 + 0x30);
              *puVar7 = uVar8;
              thunk_FUN_028d9024(puVar7,uVar8);
              lVar10 = *plVar6;
              iVar14 = iVar14 + 1;
              if (lVar10 == 0) goto LAB_02c2f794;
            }
            iVar13 = iVar13 + 1;
            plVar5 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                       (param_1);
            plVar6 = (long *)PTR_DAT_0607e6e8;
            if (plVar5 == (long *)0x0) break;
          } while( true );
        }
      }
      goto LAB_02c2f794;
    }
  }
  return;
}

