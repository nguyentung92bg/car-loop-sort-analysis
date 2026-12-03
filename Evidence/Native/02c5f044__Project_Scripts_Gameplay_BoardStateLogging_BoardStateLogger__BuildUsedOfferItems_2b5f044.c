/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$BuildUsedOfferItems
System_Collections_Generic_List_string__o* _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__BuildUsedOfferItems (_GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o* offer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$BuildUsedOfferItems
   System_Collections_Generic_List_string__o*
   _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__BuildUsedOfferItems
   (_GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o* offer, const MethodInfo* method); */

long _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__BuildUsedOfferItems_2b5f044
               (long param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long lStack_30;
  
  if ((bRam000000000646ec74 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073e18);
    FUN_028c25b8(PTR_DAT_06073e20);
    FUN_028c25b8(PTR_DAT_06073e28);
    FUN_028c25b8(PTR_DAT_0606def8);
    FUN_028c25b8(PTR_DAT_06073e38);
    FUN_028c25b8(PTR_DAT_06073378);
    FUN_028c25b8(PTR_DAT_0607f898);
    FUN_028c25b8(PTR_DAT_0606ded8);
    bRam000000000646ec74 = 1;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  lStack_30 = 0;
  if (((param_1 == 0) || (*(long *)(param_1 + 0x18) == 0)) ||
     (iVar1 = *(int *)(*(long *)(param_1 + 0x18) + 0x18), iVar1 == 0)) {
    lVar5 = 0;
  }
  else {
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606ded8);
    System_Collections_Generic_List_object____ctor_35b302c
              (lVar5,iVar1,*(undefined8 *)PTR_DAT_06073378);
    if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_58,*(long *)(param_1 + 0x18),*(undefined8 *)PTR_DAT_06073e38);
    puVar4 = PTR_DAT_06073e20;
    puVar3 = PTR_DAT_0606def8;
    uStack_38 = uStack_50;
    uStack_40 = uStack_58;
    lStack_30 = lStack_48;
    while (uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_40,*(undefined8 *)puVar4), (uVar6 & 1) != 0) {
      if (lStack_30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar7 = _Project_Scripts_Gameplay_BoardStateLogging_SnapshotLogCodes_Snapshot_EndGameOffer__WithValue_2b5f738
                        (*(undefined4 *)(lStack_30 + 0x10),*(undefined4 *)(lStack_30 + 0x14));
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar8 = *(long *)(lVar5 + 0x10);
      lVar9 = *(long *)puVar3;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar2 = *(uint *)(lVar5 + 0x18);
      if (uVar2 < *(uint *)(lVar8 + 0x18)) {
        *(uint *)(lVar5 + 0x18) = uVar2 + 1;
        *(undefined8 *)(lVar8 + (long)(int)uVar2 * 8 + 0x20) = uVar7;
        thunk_FUN_028d9024();
      }
      else {
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar5,uVar7,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_40,*(undefined8 *)PTR_DAT_06073e18);
  }
  return lVar5;
}

