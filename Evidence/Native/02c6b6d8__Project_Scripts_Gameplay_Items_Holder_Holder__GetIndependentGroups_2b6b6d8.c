/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetIndependentGroups
System_Collections_Generic_List_List_GameUnit___o* _Project_Scripts_Gameplay_Items_Holder_Holder__GetIndependentGroups (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, System_Predicate_GameUnit__o* filter, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetIndependentGroups
   System_Collections_Generic_List_List_GameUnit___o*
   _Project_Scripts_Gameplay_Items_Holder_Holder__GetIndependentGroups
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, System_Predicate_GameUnit__o* filter,
   const MethodInfo* method); */

long _Project_Scripts_Gameplay_Items_Holder_Holder__GetIndependentGroups_2b6b6d8
               (long param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  uint uVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  long *plVar14;
  long *plVar15;
  uint uVar16;
  long lStack_68;
  
  puVar3 = PTR_DAT_0607fe88;
  puVar2 = PTR_DAT_0607fe80;
  if ((bRam000000000646ecef & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fe58);
    FUN_028c25b8(PTR_DAT_0607fe60);
    FUN_028c25b8(PTR_DAT_0607fe90);
    FUN_028c25b8(PTR_DAT_06071978);
    FUN_028c25b8(PTR_DAT_0607fe88);
    FUN_028c25b8(PTR_DAT_06071980);
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060721a8);
    FUN_028c25b8(PTR_DAT_0607fe80);
    FUN_028c25b8(PTR_DAT_06071988);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ecef = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar5,*(undefined8 *)puVar3);
  if (*(long *)(param_1 + 0x48) != 0) {
    System_Collections_Generic_HashSet_object___Clear_4ad4094
              (*(long *)(param_1 + 0x48),*(undefined8 *)PTR_DAT_0607fe60);
    puVar3 = PTR_DAT_060721a8;
    puVar2 = PTR_DAT_0606d8f8;
    lVar6 = *(long *)(param_1 + 0x30);
    if (lVar6 != 0) {
      iVar13 = *(int *)(lVar6 + 0x18) + -1;
      if (iVar13 < 0) {
        return lVar5;
      }
      lStack_68 = 0;
      uVar16 = 0;
      plVar15 = (long *)0x0;
      iVar12 = -1;
      do {
        lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar6,iVar13,*(undefined8 *)puVar3);
        if (lVar6 == 0) break;
        plVar14 = *(long **)(lVar6 + 0x20);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
        uVar4 = UnityEngine_Object__op_Inequality_58688bc(plVar14,0,0);
        uVar16 = uVar16 | uVar4;
        iVar1 = 0;
        if (*(int *)(param_1 + 0x20) != 0) {
          iVar1 = iVar13 / *(int *)(param_1 + 0x20);
        }
        if ((uVar4 & 1) == 0) {
          plVar15 = (long *)0x0;
        }
        else {
          if (*(long *)(param_1 + 0x48) == 0) break;
          uVar7 = System_Collections_Generic_HashSet_object___Add_4ad4be4
                            (*(long *)(param_1 + 0x48),plVar14,*(undefined8 *)PTR_DAT_0607fe58);
          uVar4 = (uint)uVar7;
          if (param_2 == 0) {
            uVar10 = 1;
          }
          else {
            uVar7 = (**(code **)(param_2 + 0x18))
                              (*(undefined8 *)(param_2 + 0x40),plVar14,
                               *(undefined8 *)(param_2 + 0x28));
            uVar10 = (uint)uVar7 & 1;
          }
          if ((uVar4 & uVar10) != 0) {
            if (plVar15 == (long *)0x0) {
              uVar4 = 0;
            }
            else {
              if (plVar14 == (long *)0x0) break;
              uVar7 = (**(code **)(*plVar14 + 0x238))(plVar14,*(undefined8 *)(*plVar14 + 0x240));
              uVar7 = (**(code **)(*plVar15 + 0x138))
                                (plVar15,uVar7,*(undefined8 *)(*plVar15 + 0x140));
              uVar4 = (uint)uVar7 & 1;
            }
            if (((uVar4 & iVar1 == iVar12) == 0) &&
               (uVar8 = _Project_Scripts_Gameplay_Items_Holder_Holder__IsConnectedToFront_2b6ba80
                                  (uVar7,plVar14), (uVar8 & 1) == 0)) {
              lStack_68 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071988);
              System_Collections_Generic_List_object____ctor_35b2fbc
                        (lStack_68,*(undefined8 *)PTR_DAT_06071980);
              if (lVar5 == 0) break;
              lVar6 = *(long *)(lVar5 + 0x10);
              lVar11 = *(long *)PTR_DAT_0607fe90;
              *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
              if (lVar6 == 0) break;
              uVar4 = *(uint *)(lVar5 + 0x18);
              if (uVar4 < *(uint *)(lVar6 + 0x18)) {
                *(uint *)(lVar5 + 0x18) = uVar4 + 1;
                plVar15 = (long *)(lVar6 + (long)(int)uVar4 * 8 + 0x20);
                *plVar15 = lStack_68;
                thunk_FUN_028d9024(plVar15,lStack_68);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar5,lStack_68,
                           *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
              }
            }
            if (lStack_68 == 0) break;
            lVar6 = *(long *)(lStack_68 + 0x10);
            lVar11 = *(long *)PTR_DAT_06071978;
            *(int *)(lStack_68 + 0x1c) = *(int *)(lStack_68 + 0x1c) + 1;
            if (lVar6 == 0) break;
            uVar4 = *(uint *)(lStack_68 + 0x18);
            if (uVar4 < *(uint *)(lVar6 + 0x18)) {
              *(uint *)(lStack_68 + 0x18) = uVar4 + 1;
              puVar9 = (undefined8 *)(lVar6 + (long)(int)uVar4 * 8 + 0x20);
              *puVar9 = plVar14;
              thunk_FUN_028d9024(puVar9,plVar14);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lStack_68,plVar14,
                         *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
            }
            if ((uVar16 & 1) == 0) {
              plVar15 = (long *)0x0;
              goto LAB_02c6ba44;
            }
          }
          if (plVar14 == (long *)0x0) break;
          plVar15 = (long *)(**(code **)(*plVar14 + 0x238))
                                      (plVar14,*(undefined8 *)(*plVar14 + 0x240));
        }
LAB_02c6ba44:
        iVar13 = iVar13 + -1;
        if (iVar13 < 0) {
          return lVar5;
        }
        lVar6 = *(long *)(param_1 + 0x30);
        iVar12 = iVar1;
      } while (lVar6 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

