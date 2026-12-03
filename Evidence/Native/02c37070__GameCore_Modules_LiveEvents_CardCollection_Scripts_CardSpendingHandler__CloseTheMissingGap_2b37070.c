/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardSpendingHandler$$CloseTheMissingGap
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__CloseTheMissingGap (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler_o* __this, int32_t targetAmount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardSpendingHandler$$CloseTheMissingGap
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__CloseTheMissingGap
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler_o* __this, int32_t
   targetAmount, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__CloseTheMissingGap_2b37070
               (long param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  long lStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  
  if ((bRam000000000646eb33 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ebb8);
    FUN_028c25b8(PTR_DAT_0607ebc8);
    FUN_028c25b8(PTR_DAT_0607ebd0);
    FUN_028c25b8(PTR_DAT_0607ebd8);
    FUN_028c25b8(PTR_DAT_0607ebe0);
    FUN_028c25b8(PTR_DAT_0607ebe8);
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_06072888);
    bRam000000000646eb33 = 1;
  }
  puVar5 = PTR_DAT_0607ebd8;
  puVar4 = PTR_DAT_0607ebd0;
  puVar3 = PTR_DAT_0607ebb8;
  puVar2 = PTR_DAT_06072888;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  lStack_78 = 0;
  uStack_80 = 0;
  if (*(long *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_Dictionary_int__object___GetEnumerator_46ca0ec
            (&uStack_b8,*(long *)(param_1 + 0x10),*(undefined8 *)PTR_DAT_0607ebc8);
  uStack_88 = uStack_b0;
  uStack_90 = uStack_b8;
  lStack_78 = lStack_a0;
  uStack_80 = uStack_a8;
  uStack_70 = uStack_98;
  while (uVar8 = System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext_489f22c
                           (&uStack_90,*(undefined8 *)puVar5), lVar6 = lStack_78, (uVar8 & 1) != 0)
  {
    if (lStack_78 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (0 < *(int *)(lStack_78 + 0x18)) {
      iVar10 = 0;
      do {
        lVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar6,iVar10,*(undefined8 *)puVar2);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        iVar1 = *(int *)(lVar9 + 0x20);
        uVar7 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault_object__int__3100360
                          (*(undefined8 *)(param_1 + 0x28),lVar9,0,*(undefined8 *)puVar3);
        if ((0 < (int)(iVar1 + ~uVar7)) &&
           (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__AddToSelectedCards_2b372a8
                      (param_1,lVar9), param_2 <= *(int *)(param_1 + 0x30))) goto LAB_02c371f8;
        iVar10 = iVar10 + 1;
      } while (iVar10 < *(int *)(lVar6 + 0x18));
    }
  }
LAB_02c371f8:
  System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose_489f350
            (&uStack_90,*(undefined8 *)puVar4);
  return;
}

