/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$TryAddExpandButton
void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__TryAddExpandButton (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$TryAddExpandButton
   void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__TryAddExpandButton
   (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__TryAddExpandButton_29c4ee4(long param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long *plStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long *plStack_50;
  
                    /* try { // try from 02ac4ef0 to 02bc4efb has its CatchHandler @ 02ac584c */
  if ((bRam000000000646def7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077bc8);
                    /* try { // try from 02ac4f14 to 02bc4f37 has its CatchHandler @ 02ac594c */
    FUN_028c25b8(PTR_DAT_06077bd0);
    FUN_028c25b8(PTR_DAT_06077bd8);
    FUN_028c25b8(PTR_DAT_06077ba8);
    FUN_028c25b8(PTR_DAT_06077bb8);
    FUN_028c25b8(PTR_DAT_06077be0);
    FUN_028c25b8(PTR_DAT_06077be8);
                    /* try { // try from 02ac4f60 to 02bc4f67 has its CatchHandler @ 02ac58b4 */
    FUN_028c25b8(PTR_DAT_06077a98);
    FUN_028c25b8(PTR_DAT_06077aa8);
                    /* try { // try from 02ac4f78 to 02bc4f83 has its CatchHandler @ 02ac58f4 */
    FUN_028c25b8(PTR_DAT_06077bc0);
    FUN_028c25b8(PTR_DAT_06077bf0);
                    /* try { // try from 02ac4f94 to 02bc4f9f has its CatchHandler @ 02ac593c */
    FUN_028c25b8(PTR_DAT_06077bf8);
    FUN_028c25b8(PTR_DAT_06077b68);
    bRam000000000646def7 = 1;
  }
  puVar4 = PTR_DAT_06077b68;
  uStack_60 = 0;
  uStack_58 = 0;
                    /* try { // try from 02ac4fb0 to 02bc4fcf has its CatchHandler @ 02ac5938 */
  plStack_50 = (long *)0x0;
  lVar12 = *(long *)(param_1 + 0x40);
  if (lVar12 != 0) {
    iVar14 = *(int *)(lVar12 + 0x18);
    lVar8 = *(long *)PTR_DAT_06077b68;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar4;
    }
    puVar5 = PTR_DAT_06077be0;
                    /* try { // try from 02ac4fe4 to 02bc4fe7 has its CatchHandler @ 02ac5880 */
    lVar13 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
                    /* try { // try from 02ac4fe8 to 02bc4fff has its CatchHandler @ 02ac58ec */
    if (lVar13 == 0) {
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)puVar4;
      }
                    /* try { // try from 02ac5004 to 02bc500f has its CatchHandler @ 02ac58e8 */
      uVar15 = **(undefined8 **)(lVar8 + 0xb8);
      lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06077bf0);
                    /* try { // try from 02ac5024 to 02bc50d7 has its CatchHandler @ 02ac5940 */
      System_Predicate_object____ctor_3873ed0(lVar13,uVar15,*(undefined8 *)PTR_DAT_06077bf8,0);
      plVar9 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x10);
      *plVar9 = lVar13;
      thunk_FUN_028d9024(plVar9,lVar13);
    }
    lVar12 = System_Collections_Generic_List_object___FindAll_35b3f00
                       (lVar12,lVar13,*(undefined8 *)puVar5);
    puVar6 = PTR_DAT_06077bd0;
    puVar5 = PTR_DAT_06077bc8;
    puVar4 = PTR_DAT_06077ba8;
    if (lVar12 != 0) {
      iVar14 = iVar14 - *(int *)(lVar12 + 0x18);
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_78,lVar12,*(undefined8 *)PTR_DAT_06077be8);
      uStack_58 = uStack_70;
      uStack_60 = uStack_78;
      plStack_50 = plStack_68;
      while (uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                (&uStack_60,*(undefined8 *)puVar6), (uVar10 & 1) != 0) {
        if (plStack_50 != (long *)0x0) {
          bVar2 = *(byte *)(*(long *)puVar4 + 0x130);
          if ((bVar2 <= *(byte *)(*plStack_50 + 0x130)) &&
             (*(long *)(*(long *)(*plStack_50 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)puVar4)) {
                    /* try { // try from 02ac50e8 to 02bc514b has its CatchHandler @ 02ac594c */
            if (plStack_50[2] == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            iVar14 = *(int *)(plStack_50[2] + 0x18) + iVar14;
          }
        }
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_60,*(undefined8 *)puVar5);
      if (*(long *)(param_1 + 0x68) != 0) {
        iVar1 = *(int *)(*(long *)(param_1 + 0x68) + 0x18);
        iVar7 = _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_AvailableStoreProductsCount_29c38cc
                          (param_1);
        if (iVar7 <= iVar1 + iVar14) {
                    /* try { // try from 02ac51a0 to 02bc51c3 has its CatchHandler @ 02ac594c */
          return;
        }
        lVar12 = *(long *)(param_1 + 0x40);
        if (lVar12 != 0) {
          uVar15 = *(undefined8 *)(param_1 + 0x38);
          lVar8 = *(long *)(lVar12 + 0x10);
          lVar13 = *(long *)PTR_DAT_06077bb8;
          *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
          if (lVar8 != 0) {
            uVar3 = *(uint *)(lVar12 + 0x18);
            if (uVar3 < *(uint *)(lVar8 + 0x18)) {
                    /* try { // try from 02ac5164 to 02bc516b has its CatchHandler @ 02ac5860 */
              *(uint *)(lVar12 + 0x18) = uVar3 + 1;
              puVar11 = (undefined8 *)(lVar8 + (long)(int)uVar3 * 8 + 0x20);
              *puVar11 = uVar15;
              thunk_FUN_028d9024(puVar11);
              return;
            }
                    /* try { // try from 02ac517c to 02bc5187 has its CatchHandler @ 02ac585c */
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar12,uVar15,
                       *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

