/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.CurrencyPack$$RemoveInventoryItem
void _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__RemoveInventoryItem (_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* itemToRemove, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.CurrencyPack$$RemoveInventoryItem
   void _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__RemoveInventoryItem
   (_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* itemToRemove, const
   MethodInfo* method); */

ulong _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__RemoveInventoryItem_2ba29f4
                (long param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  
  puVar2 = PTR_DAT_06081098;
  if ((bRam000000000646eeee & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076620);
    FUN_028c25b8(PTR_DAT_060810a0);
    FUN_028c25b8(PTR_DAT_06076608);
    FUN_028c25b8(PTR_DAT_060810a8);
    FUN_028c25b8(PTR_DAT_06081098);
    bRam000000000646eeee = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  auVar10 = System_Object___ctor_4ef61b4(lVar5,0);
  puVar3 = PTR_DAT_060810a8;
  puVar2 = PTR_DAT_06076608;
  if (lVar5 != 0) {
    plVar9 = (long *)(lVar5 + 0x10);
    *plVar9 = param_2;
    thunk_FUN_028d9024(plVar9,param_2);
    lVar8 = *(long *)(param_1 + 0x18);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    auVar10 = System_Predicate_object____ctor_3873ed0(uVar6,lVar5,*(undefined8 *)puVar3,0);
    if (lVar8 != 0) {
      auVar10 = System_Collections_Generic_List_object___Find_35b3e58
                          (lVar8,uVar6,*(undefined8 *)PTR_DAT_06076620);
      uVar7 = auVar10._0_8_;
      if (uVar7 == 0) {
        return 0;
      }
      if (*plVar9 != 0) {
        iVar1 = *(int *)(uVar7 + 0x18) - *(int *)(*plVar9 + 0x18);
        *(int *)(uVar7 + 0x18) = iVar1;
        if (0 < iVar1) {
          return uVar7;
        }
        lVar5 = *(long *)(param_1 + 0x18);
        auVar10._8_8_ = 0;
        auVar10._0_8_ = uVar7;
        auVar10 = auVar10 << 0x40;
        if (lVar5 != 0) {
          uVar4 = System_Array__IndexOf_object__32d529c
                            (*(undefined8 *)(lVar5 + 0x10),uVar7,0,*(undefined4 *)(lVar5 + 0x18),
                             *(undefined8 *)
                              (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_060810a0 + 0x20) + 0xc0) + 0xd0) + 0x20) +
                                        0xc0) + 0x158));
          if (-1 < (int)uVar4) {
            System_Collections_Generic_List_object___RemoveAt_35b5154(lVar5,uVar4);
          }
          return (ulong)(~uVar4 >> 0x1f);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(auVar10._0_8_,auVar10._8_8_);
}

