/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$FindEmptyHolderColors
System_Collections_Generic_List_GameUnitID__o* _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__FindEmptyHolderColors (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, System_Collections_Generic_List_Holder__o* otherHolders, System_Collections_Generic_HashSet_GameUnitID__o* shuffleIDs, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$FindEmptyHolderColors
   System_Collections_Generic_List_GameUnitID__o*
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__FindEmptyHolderColors
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this,
   System_Collections_Generic_List_Holder__o* otherHolders,
   System_Collections_Generic_HashSet_GameUnitID__o* shuffleIDs, const MethodInfo* method); */

long _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__FindEmptyHolderColors_2a21fe0
               (undefined8 param_1,long param_2,long param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  puVar3 = PTR_DAT_06079ed0;
  puVar2 = PTR_DAT_06079ec8;
  if ((bRam000000000646e22e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075e20);
    FUN_028c25b8(PTR_DAT_06075e28);
    FUN_028c25b8(PTR_DAT_06075e30);
    FUN_028c25b8(PTR_DAT_06079ee0);
    FUN_028c25b8(PTR_DAT_06079f08);
    FUN_028c25b8(PTR_DAT_06079f10);
    FUN_028c25b8(PTR_DAT_06075e38);
    FUN_028c25b8(PTR_DAT_06079ec8);
    FUN_028c25b8(PTR_DAT_06079ed0);
    bRam000000000646e22e = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  lStack_60 = 0;
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar8,*(undefined8 *)puVar2);
  puVar6 = PTR_DAT_06079f10;
  puVar5 = PTR_DAT_06079f08;
  puVar4 = PTR_DAT_06079ee0;
  puVar3 = PTR_DAT_06075e28;
  puVar2 = PTR_DAT_06075e20;
  if (param_2 != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_88,param_2,*(undefined8 *)PTR_DAT_06075e38);
    uStack_68 = uStack_80;
    uStack_70 = uStack_88;
    lStack_60 = lStack_78;
    while( true ) {
      uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_70,*(undefined8 *)puVar3);
      lVar12 = lStack_60;
      if ((uVar9 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_70,*(undefined8 *)puVar2);
        return lVar8;
      }
      if (lStack_60 == 0) break;
      lVar10 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontGroupID_2b6eedc(lStack_60,0);
      if (((lVar10 == 0) &&
          (iVar7 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetFilledLineCount_2b73430
                             (lVar12,0), iVar7 == 0)) && (*(long *)(lVar12 + 0xd8) != 0)) {
        if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar9 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                          (param_3,*(long *)(lVar12 + 0xd8),*(undefined8 *)puVar4);
        if ((uVar9 & 1) != 0) {
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar9 = System_Collections_Generic_List_object___Contains_35b3b80
                            (lVar8,*(undefined8 *)(lVar12 + 0xd8),*(undefined8 *)puVar6);
          if ((uVar9 & 1) == 0) {
            uVar11 = *(undefined8 *)(lVar12 + 0xd8);
            lVar12 = *(long *)(lVar8 + 0x10);
            lVar10 = *(long *)puVar5;
            *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar1 = *(uint *)(lVar8 + 0x18);
            if (uVar1 < *(uint *)(lVar12 + 0x18)) {
              *(uint *)(lVar8 + 0x18) = uVar1 + 1;
              *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar11;
              thunk_FUN_028d9024();
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar8,uVar11,
                         *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
            }
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

