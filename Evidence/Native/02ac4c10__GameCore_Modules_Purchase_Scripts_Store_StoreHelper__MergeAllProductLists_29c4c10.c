/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$MergeAllProductLists
void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__MergeAllProductLists (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, System_Collections_Generic_List_InternalProduct__o* internalProducts, System_Collections_Generic_List_IExternalStoreProductHolder__o* externalProducts, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$MergeAllProductLists
   void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__MergeAllProductLists
   (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this,
   System_Collections_Generic_List_InternalProduct__o* internalProducts,
   System_Collections_Generic_List_IExternalStoreProductHolder__o* externalProducts, const
   MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__MergeAllProductLists_29c4c10
               (long param_1,long param_2,undefined8 param_3)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long *plStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long *plStack_50;
  
  if ((bRam000000000646def2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077b70);
    FUN_028c25b8(PTR_DAT_06077b78);
    FUN_028c25b8(PTR_DAT_06077b80);
    FUN_028c25b8(PTR_DAT_06077ba0);
                    /* try { // try from 02ac4c6c to 02bc4ccf has its CatchHandler @ 02ac594c */
    FUN_028c25b8(PTR_DAT_06077ba8);
    FUN_028c25b8(PTR_DAT_06077bb0);
    FUN_028c25b8(PTR_DAT_06077bb8);
    FUN_028c25b8(PTR_DAT_06077b98);
    bRam000000000646def2 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  plStack_50 = (long *)0x0;
  if ((*(long *)(param_1 + 0x40) != 0) &&
     (System_Collections_Generic_List_object___AddRange_35b39fc
                (*(long *)(param_1 + 0x40),param_3,*(undefined8 *)PTR_DAT_06077bb0),
     puVar7 = PTR_DAT_06077bb8, puVar6 = PTR_DAT_06077ba8, puVar5 = PTR_DAT_06077ba0,
     puVar4 = PTR_DAT_06077b78, puVar3 = PTR_DAT_06077b70, param_2 != 0)) {
                    /* try { // try from 02ac4ce8 to 02bc4cef has its CatchHandler @ 02ac5838 */
                    /* try { // try from 02ac4d00 to 02bc4d0b has its CatchHandler @ 02ac5834 */
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_78,param_2,*(undefined8 *)PTR_DAT_06077b98);
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    plStack_50 = plStack_68;
                    /* try { // try from 02ac4d24 to 02bc4d2f has its CatchHandler @ 02ac594c */
    while (uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_60,*(undefined8 *)puVar4), (uVar8 & 1) != 0) {
      if (plStack_50 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)puVar5 + 0x130);
                    /* try { // try from 02ac4d48 to 02bc4d53 has its CatchHandler @ 02ac58e0 */
        if ((bVar1 <= *(byte *)(*plStack_50 + 0x130)) &&
           (*(long *)(*(long *)(*plStack_50 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar5)) {
          lVar9 = *(long *)(param_1 + 0x40);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar11 = *(long *)(lVar9 + 0x10);
                    /* try { // try from 02ac4d70 to 02bc4d73 has its CatchHandler @ 02ac587c */
          lVar13 = *(long *)puVar7;
                    /* try { // try from 02ac4d78 to 02bc4d83 has its CatchHandler @ 02ac58dc */
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar2 = *(uint *)(lVar9 + 0x18);
          if (uVar2 < *(uint *)(lVar11 + 0x18)) {
                    /* try { // try from 02ac4d98 to 02bc4e4b has its CatchHandler @ 02ac5934 */
            *(uint *)(lVar9 + 0x18) = uVar2 + 1;
            puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar2 * 8 + 0x20);
            *puVar12 = plStack_50;
            thunk_FUN_028d9024(puVar12);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar9,plStack_50,
                       *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
          }
        }
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_60,*(undefined8 *)puVar3);
    lVar9 = *(long *)(param_1 + 0x40);
    uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
    _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_InternalHardCurrencyWrapper___ctor_29c53e8
              (uVar10,param_2,0xffffffff);
    if (lVar9 != 0) {
      lVar11 = *(long *)(lVar9 + 0x10);
      lVar13 = *(long *)puVar7;
      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
      if (lVar11 != 0) {
        uVar2 = *(uint *)(lVar9 + 0x18);
        if (uVar2 < *(uint *)(lVar11 + 0x18)) {
          *(uint *)(lVar9 + 0x18) = uVar2 + 1;
          puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar2 * 8 + 0x20);
          *puVar12 = uVar10;
          thunk_FUN_028d9024(puVar12,uVar10);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar9,uVar10,*(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70)
                    );
        }
                    /* try { // try from 02ac4e5c to 02bc4ebf has its CatchHandler @ 02ac594c */
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

