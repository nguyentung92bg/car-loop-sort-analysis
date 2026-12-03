/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$MergeFeaturedProductLists
void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__MergeFeaturedProductLists (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, System_Collections_Generic_List_InternalProduct__o* internalProducts, System_Collections_Generic_List_IExternalStoreProductHolder__o* externalProducts, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$MergeFeaturedProductLists
   void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__MergeFeaturedProductLists
   (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this,
   System_Collections_Generic_List_InternalProduct__o* internalProducts,
   System_Collections_Generic_List_IExternalStoreProductHolder__o* externalProducts, const
   MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__MergeFeaturedProductLists_29c4708
               (long param_1,long param_2,long param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  bool bVar9;
  ulong uVar10;
  undefined8 uVar11;
  bool bVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  uint uVar17;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long *plStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long *plStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long *plStack_60;
  
  if ((bRam000000000646def1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077b70);
    FUN_028c25b8(PTR_DAT_06077ac0);
    FUN_028c25b8(PTR_DAT_06077ac8);
    FUN_028c25b8(PTR_DAT_06077b78);
    FUN_028c25b8(PTR_DAT_06077b80);
    FUN_028c25b8(PTR_DAT_06077ad0);
    FUN_028c25b8(PTR_DAT_06077ba0);
    FUN_028c25b8(PTR_DAT_06077ba8);
    FUN_028c25b8(PTR_DAT_06077bb0);
    FUN_028c25b8(PTR_DAT_06077bb8);
    FUN_028c25b8(PTR_DAT_06077ab0);
                    /* try { // try from 02ac47bc to 02bc4863 has its CatchHandler @ 02ac594c */
    FUN_028c25b8(PTR_DAT_06077af0);
    FUN_028c25b8(PTR_DAT_06077b98);
    FUN_028c25b8(PTR_DAT_06077bc0);
    bRam000000000646def1 = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  plStack_60 = (long *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  plStack_80 = (long *)0x0;
  lVar13 = *(long *)(param_1 + 0x80);
  if (lVar13 != 0) {
    iVar1 = *(int *)(lVar13 + 0x18);
    *(undefined4 *)(lVar13 + 0x18) = 0;
    *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar13 + 0x10),0,iVar1,0);
    }
    lVar13 = *(long *)(param_1 + 0x88);
    if (lVar13 != 0) {
      iVar1 = *(int *)(lVar13 + 0x18);
      *(undefined4 *)(lVar13 + 0x18) = 0;
      *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar13 + 0x10),0,iVar1,0);
      }
      puVar8 = PTR_DAT_06077bb8;
      puVar7 = PTR_DAT_06077bb0;
      puVar6 = PTR_DAT_06077ba8;
      puVar5 = PTR_DAT_06077ac8;
      puVar4 = PTR_DAT_06077ac0;
      if (param_3 != 0) {
                    /* try { // try from 02ac4870 to 02bc487f has its CatchHandler @ 02ac5930 */
                    /* try { // try from 02ac4888 to 02bc48ab has its CatchHandler @ 02ac5928 */
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_a8,param_3,*(undefined8 *)PTR_DAT_06077af0);
        uVar17 = 0;
        plStack_60 = plStack_98;
        uStack_68 = uStack_a0;
        uStack_70 = uStack_a8;
        bVar9 = true;
        do {
          bVar12 = bVar9;
          uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_70,*(undefined8 *)puVar5);
          if ((uVar10 & 1) == 0) goto LAB_02ac4930;
          lVar13 = *(long *)(param_1 + 0x40);
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar14 = *(long *)(lVar13 + 0x10);
                    /* try { // try from 02ac48d4 to 02bc48db has its CatchHandler @ 02ac5884 */
          lVar16 = *(long *)puVar8;
          *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar17 = *(uint *)(lVar13 + 0x18);
          if (uVar17 < *(uint *)(lVar14 + 0x18)) {
                    /* try { // try from 02ac48fc to 02bc48ff has its CatchHandler @ 02ac5858 */
            *(uint *)(lVar13 + 0x18) = uVar17 + 1;
                    /* try { // try from 02ac4900 to 02bc491b has its CatchHandler @ 02ac5920 */
            puVar15 = (undefined8 *)(lVar14 + (long)(int)uVar17 * 8 + 0x20);
            *puVar15 = plStack_60;
            thunk_FUN_028d9024(puVar15);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar13,plStack_60,
                       *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
          }
          uVar17 = 1;
          bVar9 = false;
        } while (bVar12);
                    /* try { // try from 02ac492c to 02bc4937 has its CatchHandler @ 02ac591c */
        uVar17 = 2;
LAB_02ac4930:
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_70,*(undefined8 *)puVar4);
        if (uVar17 < 2) {
          if (param_2 == 0) goto LAB_02ac4b20;
                    /* try { // try from 02ac4948 to 02bc4967 has its CatchHandler @ 02ac5918 */
          System_Collections_Generic_List_object___GetEnumerator_35b4388
                    (&uStack_a8,param_2,*(undefined8 *)PTR_DAT_06077b98);
          puVar5 = PTR_DAT_06077ba0;
          puVar4 = PTR_DAT_06077b78;
          uStack_88 = uStack_a0;
          uStack_90 = uStack_a8;
                    /* try { // try from 02ac497c to 02bc497f has its CatchHandler @ 02ac5854 */
          plStack_80 = plStack_98;
                    /* try { // try from 02ac4980 to 02bc4997 has its CatchHandler @ 02ac58a4 */
          do {
            do {
              do {
                uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                   (&uStack_90,*(undefined8 *)puVar4);
                if ((uVar10 & 1) == 0) goto LAB_02ac4a3c;
                    /* try { // try from 02ac499c to 02bc49a7 has its CatchHandler @ 02ac58a0 */
              } while (plStack_80 == (long *)0x0);
              bVar2 = *(byte *)(*(long *)puVar5 + 0x130);
            } while ((*(byte *)(*plStack_80 + 0x130) < bVar2) ||
                    (*(long *)(*(long *)(*plStack_80 + 200) + (ulong)bVar2 * 8 + -8) !=
                     *(long *)puVar5
                    /* try { // try from 02ac49bc to 02bc4a6f has its CatchHandler @ 02ac5924 */));
            lVar13 = *(long *)(param_1 + 0x80);
            if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar14 = *(long *)(lVar13 + 0x10);
            lVar16 = *(long *)puVar8;
            *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
            if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar3 = *(uint *)(lVar13 + 0x18);
            if (uVar3 < *(uint *)(lVar14 + 0x18)) {
              *(uint *)(lVar13 + 0x18) = uVar3 + 1;
              puVar15 = (undefined8 *)(lVar14 + (long)(int)uVar3 * 8 + 0x20);
              *puVar15 = plStack_80;
              thunk_FUN_028d9024(puVar15);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar13,plStack_80,
                         *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
            }
            if (*(long *)(param_1 + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          } while (*(int *)(*(long *)(param_1 + 0x80) + 0x18) < (int)(2 - uVar17));
LAB_02ac4a3c:
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_90,*(undefined8 *)PTR_DAT_06077b70);
          if (*(long *)(param_1 + 0x40) == 0) goto LAB_02ac4b20;
          System_Collections_Generic_List_object___AddRange_35b39fc
                    (*(long *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x80),*(undefined8 *)puVar7
                    );
        }
        lVar13 = *(long *)(param_1 + 0x88);
        uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
        _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_InternalHardCurrencyWrapper___ctor_29c53e8
                  (uVar11,param_2,3);
                    /* try { // try from 02ac4a80 to 02bc4b3f has its CatchHandler @ 02ac594c */
        if (lVar13 != 0) {
          lVar14 = *(long *)(lVar13 + 0x10);
          lVar16 = *(long *)puVar8;
          *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
          if (lVar14 != 0) {
            uVar17 = *(uint *)(lVar13 + 0x18);
            if (uVar17 < *(uint *)(lVar14 + 0x18)) {
              *(uint *)(lVar13 + 0x18) = uVar17 + 1;
              puVar15 = (undefined8 *)(lVar14 + (long)(int)uVar17 * 8 + 0x20);
              *puVar15 = uVar11;
              thunk_FUN_028d9024(puVar15,uVar11);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar13,uVar11,
                         *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
            }
            if (*(long *)(param_1 + 0x40) != 0) {
              System_Collections_Generic_List_object___AddRange_35b39fc
                        (*(long *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x88),
                         *(undefined8 *)puVar7);
              return;
            }
          }
        }
      }
    }
  }
LAB_02ac4b20:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

