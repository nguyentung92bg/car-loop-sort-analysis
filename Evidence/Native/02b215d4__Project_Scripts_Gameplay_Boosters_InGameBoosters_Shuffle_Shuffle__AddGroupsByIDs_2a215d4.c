/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$AddGroupsByIDs
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__AddGroupsByIDs (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, System_Collections_Generic_List_Shuffle_LineGroup__o* groups, System_Collections_Generic_List_GameUnitID__o* unitIDs, System_Collections_Generic_List_int__o* result, System_Collections_Generic_HashSet_int__o* addedSet, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$AddGroupsByIDs
   void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__AddGroupsByIDs
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this,
   System_Collections_Generic_List_Shuffle_LineGroup__o* groups,
   System_Collections_Generic_List_GameUnitID__o* unitIDs, System_Collections_Generic_List_int__o*
   result, System_Collections_Generic_HashSet_int__o* addedSet, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__AddGroupsByIDs_2a215d4
               (undefined8 param_1,long param_2,undefined8 param_3,long param_4,long param_5)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  undefined1 auVar16 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  ulong uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulong uStack_70;
  
  puVar3 = PTR_DAT_06079ed8;
  puVar2 = PTR_DAT_06073700;
  puVar4 = PTR_DAT_0606f978;
  puVar5 = PTR_DAT_0606f970;
  if ((bRam000000000646e22f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606eda8);
    FUN_028c25b8(PTR_DAT_0606edb0);
    FUN_028c25b8(PTR_DAT_0606edb8);
    FUN_028c25b8(PTR_DAT_06079e38);
    FUN_028c25b8(PTR_DAT_06079ee0);
    FUN_028c25b8(PTR_DAT_06079ee8);
    FUN_028c25b8(PTR_DAT_06079ed8);
    FUN_028c25b8(PTR_DAT_06073700);
    FUN_028c25b8(PTR_DAT_0606f920);
    FUN_028c25b8(PTR_DAT_0606edc0);
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_06079ef0);
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_06079ef8);
    FUN_028c25b8(PTR_DAT_0606f970);
    FUN_028c25b8(PTR_DAT_06079f00);
    bRam000000000646e22f = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_List_int____ctor_358ace8(lVar8,*(undefined8 *)puVar4);
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_HashSet_object____ctor_4ad3af0(lVar9,param_3,*(undefined8 *)puVar3);
  puVar3 = PTR_DAT_06079ef8;
  puVar2 = PTR_DAT_06079ee8;
  puVar4 = PTR_DAT_06079ee0;
  puVar5 = PTR_DAT_0606f920;
  if (param_2 != 0) {
    if (0 < *(int *)(param_2 + 0x18)) {
      iVar15 = 0;
      do {
        if (param_5 == 0) goto LAB_02b21930;
        uVar10 = System_Collections_Generic_HashSet_int___Contains_4ace79c
                           (param_5,iVar15,*(undefined8 *)puVar2);
        if ((uVar10 & 1) == 0) {
          auVar16 = System_Collections_Generic_List_Shuffle_LineGroup___get_Item_36c1bd8
                              (param_2,iVar15,*(undefined8 *)puVar3);
          uVar11 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__GetGroupID_2a20d28
                             (auVar16._0_8_,auVar16._0_8_,auVar16._8_8_);
          if (lVar9 == 0) goto LAB_02b21930;
          uVar10 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                             (lVar9,uVar11,*(undefined8 *)puVar4);
          if ((uVar10 & 1) != 0) {
            if (lVar8 == 0) goto LAB_02b21930;
            lVar13 = *(long *)(lVar8 + 0x10);
            lVar14 = *(long *)puVar5;
            *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
            if (lVar13 == 0) goto LAB_02b21930;
            uVar1 = *(uint *)(lVar8 + 0x18);
            if (uVar1 < *(uint *)(lVar13 + 0x18)) {
              *(uint *)(lVar8 + 0x18) = uVar1 + 1;
              *(int *)(lVar13 + (long)(int)uVar1 * 4 + 0x20) = iVar15;
            }
            else {
              System_Collections_Generic_List_int___AddWithResize_358b53c
                        (lVar8,iVar15,
                         *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
            }
          }
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < *(int *)(param_2 + 0x18));
    }
    puVar4 = PTR_DAT_0606edc0;
    if (lVar8 != 0) {
      if (1 < *(int *)(lVar8 + 0x18)) {
        _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__RandomizeList_int__3210fcc
                  (param_1,lVar8,*(undefined8 *)PTR_DAT_06079f00);
      }
      puVar6 = PTR_DAT_06079e38;
      puVar3 = PTR_DAT_0606edb0;
      puVar2 = PTR_DAT_0606eda8;
      System_Collections_Generic_List_int___GetEnumerator_358c0b0
                (&uStack_98,lVar8,*(undefined8 *)puVar4);
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      uStack_70 = uStack_88;
      while( true ) {
        do {
          uVar12 = System_Collections_Generic_List_Enumerator_int___MoveNext_48395cc
                             (&uStack_80,*(undefined8 *)puVar3);
          uVar10 = uStack_70;
          if ((uVar12 & 1) == 0) {
            System_Collections_Generic_List_Enumerator_int___Dispose_48395c8
                      (&uStack_80,*(undefined8 *)puVar2);
            return;
          }
          if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar7 = (undefined4)uStack_70;
          uVar12 = System_Collections_Generic_HashSet_int___Add_4acf2ac
                             (param_5,uStack_70 & 0xffffffff,*(undefined8 *)puVar6);
        } while ((uVar12 & 1) == 0);
        if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar8 = *(long *)(param_4 + 0x10);
        lVar9 = *(long *)puVar5;
        *(int *)(param_4 + 0x1c) = *(int *)(param_4 + 0x1c) + 1;
        if (lVar8 == 0) break;
        uVar1 = *(uint *)(param_4 + 0x18);
        if (uVar1 < *(uint *)(lVar8 + 0x18)) {
          *(uint *)(param_4 + 0x18) = uVar1 + 1;
          *(undefined4 *)(lVar8 + (long)(int)uVar1 * 4 + 0x20) = uVar7;
        }
        else {
          System_Collections_Generic_List_int___AddWithResize_358b53c
                    (param_4,uVar10 & 0xffffffff,
                     *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
LAB_02b21930:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

