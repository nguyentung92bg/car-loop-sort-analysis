/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardSpendingHandler$$TryToUseSpareCards
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__TryToUseSpareCards (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler_o* __this, int32_t missingAmount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardSpendingHandler$$TryToUseSpareCards
   bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__TryToUseSpareCards
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler_o* __this, int32_t
   missingAmount, const MethodInfo* method); */

byte _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__TryToUseSpareCards_2b36dbc
               (long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  long lVar5;
  byte bVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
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
  
  if ((bRam000000000646eb32 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ebb8);
    FUN_028c25b8(PTR_DAT_0607ebc8);
    FUN_028c25b8(PTR_DAT_0607ebd0);
    FUN_028c25b8(PTR_DAT_0607ebd8);
    FUN_028c25b8(PTR_DAT_0607ebe0);
    FUN_028c25b8(PTR_DAT_0607ebf8);
    FUN_028c25b8(PTR_DAT_0607ebe8);
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_06072888);
    bRam000000000646eb32 = 1;
  }
  puVar4 = PTR_DAT_0607ebd8;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  lStack_78 = 0;
  uStack_80 = 0;
  if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_Dictionary_int__object___GetEnumerator_46ca0ec
            (&uStack_b8,*(long *)(param_1 + 0x18),*(undefined8 *)PTR_DAT_0607ebc8);
  uStack_88 = uStack_b0;
  uStack_90 = uStack_b8;
  lStack_78 = lStack_a0;
  uStack_80 = uStack_a8;
  uStack_70 = uStack_98;
  do {
    do {
      do {
        bVar6 = System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext_489f22c
                          (&uStack_90,*(undefined8 *)puVar4);
        lVar5 = lStack_78;
        if ((bVar6 & 1) == 0) {
          iVar9 = 0xb;
LAB_02c36f90:
          System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose_489f350
                    (&uStack_90,*(undefined8 *)PTR_DAT_0607ebd0);
          return bVar6 & iVar9 == 10;
        }
      } while (param_2 < (int)uStack_80);
      if (lStack_78 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    } while (*(int *)(lStack_78 + 0x18) < 1);
    iVar9 = 0;
    do {
      lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar5,iVar9,*(undefined8 *)PTR_DAT_06072888);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar2 = *(int *)(lVar8 + 0x18);
      iVar3 = *(int *)(lVar8 + 0x20);
      uVar7 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault_object__int__3100360
                        (*(undefined8 *)(param_1 + 0x28),lVar8,0,*(undefined8 *)PTR_DAT_0607ebb8);
      iVar3 = iVar3 + ~uVar7;
      if ((0 < iVar3) && (iVar2 <= param_2)) {
        iVar10 = 1;
        do {
          _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__AddToSelectedCards_2b372a8
                    (param_1,lVar8);
          iVar1 = param_2 - iVar2;
          if (iVar1 < 1) {
            iVar9 = 10;
            goto LAB_02c36f90;
          }
          param_2 = param_2 - iVar2;
        } while ((iVar10 < iVar3) && (iVar10 = iVar10 + 1, iVar2 <= iVar1));
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(lVar5 + 0x18));
  } while( true );
}

