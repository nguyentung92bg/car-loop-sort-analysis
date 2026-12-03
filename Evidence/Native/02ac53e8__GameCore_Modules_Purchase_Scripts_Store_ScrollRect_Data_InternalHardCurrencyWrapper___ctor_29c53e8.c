/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Data.InternalHardCurrencyWrapper$$.ctor
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_InternalHardCurrencyWrapper___ctor (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_InternalHardCurrencyWrapper_o* __this, System_Collections_Generic_List_InternalProduct__o* products, int32_t limit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Data.InternalHardCurrencyWrapper$$.ctor
   void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_InternalHardCurrencyWrapper___ctor
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_InternalHardCurrencyWrapper_o* __this,
   System_Collections_Generic_List_InternalProduct__o* products, int32_t limit, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_InternalHardCurrencyWrapper___ctor_29c53e8
               (long param_1,long param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long *plStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long *plStack_50;
  
  puVar4 = PTR_DAT_06077c08;
                    /* try { // try from 02ac53e8 to 02bc53f3 has its CatchHandler @ 02ac594c */
  puVar3 = PTR_DAT_06077c00;
                    /* try { // try from 02ac540c to 02bc5417 has its CatchHandler @ 02ac5910 */
  if ((bRam000000000646df14 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077b70);
                    /* try { // try from 02ac5434 to 02bc5437 has its CatchHandler @ 02ac589c */
    FUN_028c25b8(PTR_DAT_06077b78);
                    /* try { // try from 02ac543c to 02bc5447 has its CatchHandler @ 02ac590c */
    FUN_028c25b8(PTR_DAT_06077b80);
    FUN_028c25b8(PTR_DAT_06077c10);
                    /* try { // try from 02ac545c to 02bc550f has its CatchHandler @ 02ac5948 */
    FUN_028c25b8(PTR_DAT_06077c18);
    FUN_028c25b8(PTR_DAT_06077b98);
    FUN_028c25b8(PTR_DAT_06077c08);
    FUN_028c25b8(PTR_DAT_06077a98);
    FUN_028c25b8(PTR_DAT_06077c00);
    bRam000000000646df14 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  plStack_50 = (long *)0x0;
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar7,*(undefined8 *)puVar4);
  plVar12 = (long *)(param_1 + 0x10);
  *plVar12 = lVar7;
  thunk_FUN_028d9024(plVar12,lVar7);
  System_Object___ctor_4ef61b4(param_1,0);
  puVar6 = PTR_DAT_06077c18;
  puVar5 = PTR_DAT_06077c10;
  puVar4 = PTR_DAT_06077b78;
  puVar3 = PTR_DAT_06077b70;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_78,param_2,*(undefined8 *)PTR_DAT_06077b98);
  uStack_58 = uStack_70;
  uStack_60 = uStack_78;
  plStack_50 = plStack_68;
  do {
    do {
      do {
        do {
                    /* try { // try from 02ac5520 to 02bc5583 has its CatchHandler @ 02ac594c */
          uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                            (&uStack_60,*(undefined8 *)puVar4);
          if ((uVar8 & 1) == 0) goto LAB_02ac55dc;
        } while (plStack_50 == (long *)0x0);
        bVar1 = *(byte *)(*(long *)puVar5 + 0x130);
      } while ((*(byte *)(*plStack_50 + 0x130) < bVar1) ||
              (*(long *)(*(long *)(*plStack_50 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar5));
      lVar7 = *plVar12;
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar9 = *(long *)(lVar7 + 0x10);
      lVar11 = *(long *)puVar6;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar2 = *(uint *)(lVar7 + 0x18);
      if (uVar2 < *(uint *)(lVar9 + 0x18)) {
                    /* try { // try from 02ac559c to 02bc55a3 has its CatchHandler @ 02ac5870 */
        *(uint *)(lVar7 + 0x18) = uVar2 + 1;
        puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar2 * 8 + 0x20);
        *puVar10 = plStack_50;
        thunk_FUN_028d9024(puVar10);
      }
      else {
                    /* try { // try from 02ac55b4 to 02bc55bf has its CatchHandler @ 02ac586c */
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar7,plStack_50,
                   *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
      }
    } while (param_3 == -1);
    if (*plVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02ac55d8 to 02bc55fb has its CatchHandler @ 02ac594c */
  } while (*(int *)(*plVar12 + 0x18) < param_3);
LAB_02ac55dc:
  System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
            (&uStack_60,*(undefined8 *)puVar3);
  return;
}

