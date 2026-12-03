/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardSpendingHandler$$TryToReplaceWithHigherPriority
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__TryToReplaceWithHigherPriority (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler_o* __this, int32_t missingAmount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c36c0c) */
/* WARNING: Removing unreachable block (ram,0x02c36cb0) */
/* WARNING: Removing unreachable block (ram,0x02c36d14) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardSpendingHandler$$TryToReplaceWithHigherPriority
   bool 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__TryToReplaceWithHigherPriority
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler_o* __this, int32_t
   missingAmount, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__TryToReplaceWithHigherPriority_2b3695c
               (long param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  undefined8 uStack_f8;
  long lStack_f0;
  long lStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  long lStack_c8;
  long lStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  long lStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_70;
  long lStack_68;
  
  puVar6 = PTR_DAT_0607ebf0;
  if ((bRam000000000646eb31 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ebb8);
    FUN_028c25b8(PTR_DAT_0607ebc8);
    FUN_028c25b8(PTR_DAT_0607e9f0);
    FUN_028c25b8(PTR_DAT_0607eb60);
    FUN_028c25b8(PTR_DAT_0607ebd0);
    FUN_028c25b8(PTR_DAT_0607e9f8);
    FUN_028c25b8(PTR_DAT_0607ebd8);
    FUN_028c25b8(PTR_DAT_0607ea00);
    FUN_028c25b8(PTR_DAT_0607ebe0);
    FUN_028c25b8(PTR_DAT_0607ea08);
    FUN_028c25b8(PTR_DAT_0607ebf8);
    FUN_028c25b8(PTR_DAT_0607ec00);
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_06072888);
    FUN_028c25b8(PTR_DAT_0607ebf0);
    bRam000000000646eb31 = 1;
  }
  uStack_70 = 0;
  lStack_68 = 0;
  uStack_80 = 0;
  uStack_b0 = 0;
  lStack_a8 = 0;
  lStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  lStack_90 = 0;
  lStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  lStack_c0 = 0;
  System_ValueTuple_object__object____ctor_3e0cff8(&uStack_70,0,0,*(undefined8 *)puVar6);
  puVar5 = PTR_DAT_0607ebb8;
  puVar4 = PTR_DAT_0607ea00;
  puVar3 = PTR_DAT_06072888;
  if (*(long *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_Dictionary_int__object___GetEnumerator_46ca0ec
            (&uStack_f8,*(long *)(param_1 + 0x10),*(undefined8 *)PTR_DAT_0607ebc8);
  lStack_98 = lStack_f0;
  uStack_a0 = uStack_f8;
  uStack_88 = uStack_e0;
  lStack_90 = lStack_e8;
  uStack_80 = uStack_d8;
  do {
    do {
      uVar10 = System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext_489f22c
                         (&uStack_a0,*(undefined8 *)PTR_DAT_0607ebd8);
      if ((uVar10 & 1) == 0) goto LAB_02c36c74;
      if (*(long *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar8 = (int)lStack_90;
      uVar10 = System_Collections_Generic_Dictionary_int__object___TryGetValue_46cb764
                         (*(long *)(param_1 + 0x10),(int)lStack_90 + param_2,&lStack_a8,
                          *(undefined8 *)PTR_DAT_0607eb60);
    } while ((uVar10 & 1) == 0);
    if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_Dictionary_object__int___GetEnumerator_4743d3c
              (&uStack_f8,*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_0607e9f0);
    lStack_c8 = lStack_f0;
    uStack_d0 = uStack_f8;
    uStack_b8 = uStack_e0;
    lStack_c0 = lStack_e8;
    uStack_b0 = uStack_d8;
LAB_02c36b34:
    uVar10 = System_Collections_Generic_Dictionary_Enumerator_object__int___MoveNext_48ad7cc
                       (&uStack_d0,*(undefined8 *)puVar4);
    lVar7 = lStack_c0;
    if ((uVar10 & 1) != 0) {
      if (lStack_c0 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(int *)(lStack_c0 + 0x18) == iVar8) {
        if (lStack_a8 == 0) {
LAB_02c36c1c:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        iVar12 = 0;
        while (iVar12 < *(int *)(lStack_a8 + 0x18)) {
          lVar11 = System_Collections_Generic_List_object___get_Item_35b3520
                             (lStack_a8,iVar12,*(undefined8 *)puVar3);
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          iVar2 = *(int *)(lVar11 + 0x20);
          uVar9 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault_object__int__3100360
                            (*(undefined8 *)(param_1 + 0x28),lVar11,0,*(undefined8 *)puVar5);
          if (0 < (int)(iVar2 + ~uVar9)) {
            uStack_f8 = 0;
            lStack_f0 = 0;
            System_ValueTuple_object__object____ctor_3e0cff8
                      (&uStack_f8,lVar7,lVar11,*(undefined8 *)puVar6);
            lStack_68 = lStack_f0;
            uStack_70 = uStack_f8;
            break;
          }
          iVar12 = iVar12 + 1;
          if (lStack_a8 == 0) goto LAB_02c36c1c;
        }
      }
      goto LAB_02c36b34;
    }
    System_Collections_Generic_Dictionary_Enumerator_object__int___Dispose_48ad8f0
              (&uStack_d0,*(undefined8 *)PTR_DAT_0607e9f8);
  } while (lStack_68 == 0);
LAB_02c36c74:
  System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose_489f350
            (&uStack_a0,*(undefined8 *)PTR_DAT_0607ebd0);
  bVar1 = lStack_68 != 0;
  if (bVar1) {
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__RemoveFromSelectedCards_2b37374
              (param_1,uStack_70);
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__AddToSelectedCards_2b372a8
              (param_1,lStack_68);
  }
  return bVar1;
}

