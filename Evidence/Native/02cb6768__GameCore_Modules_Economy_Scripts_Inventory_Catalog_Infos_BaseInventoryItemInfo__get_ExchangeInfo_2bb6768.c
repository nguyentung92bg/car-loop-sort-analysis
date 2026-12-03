/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.Infos.BaseInventoryItemInfo$$get_ExchangeInfo
_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_Exchange_InventoryItemExchangeInfo_o* _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_ExchangeInfo (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Catalog.Infos.BaseInventoryItemInfo$$get_ExchangeInfo
   _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_Exchange_InventoryItemExchangeInfo_o*
   _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_ExchangeInfo
   (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_ExchangeInfo_2bb6768
          (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646efde & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646efde = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646f078 == '\0') {
    FUN_028c25b8(PTR_DAT_06072490);
    cRam000000000646f078 = '\x01';
  }
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
  auVar8 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
  puVar1 = PTR_DAT_06081790;
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646efcd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081798);
    FUN_028c25b8(PTR_DAT_060817a0);
    FUN_028c25b8(PTR_DAT_060817a8);
    FUN_028c25b8(PTR_DAT_06081790);
    bRam000000000646efcd = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined1 (*) [16])(lVar3 + 0x10) = auVar8;
  thunk_FUN_028d9024(lVar3 + 0x18,0);
  puVar2 = PTR_DAT_060817a8;
  puVar1 = PTR_DAT_06081798;
  lVar5 = *(long *)(lVar5 + 0x18);
  if (lVar5 == 0) {
    return 0;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060817a0);
  System_Predicate_object____ctor_3873ed0(lVar4,lVar3,*(undefined8 *)puVar2,0);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)puVar1);
  }
  if (0 < *(int *)(lVar5 + 0x18)) {
    uVar7 = 0;
    do {
      lVar3 = *(long *)(lVar5 + 0x10);
      if (lVar3 == 0) goto LAB_036b3ef8;
      if (*(uint *)(lVar3 + 0x18) <= uVar7) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      if (lVar4 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar6 = (**(code **)(lVar4 + 0x18))
                        (*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar3 + uVar7 * 8 + 0x20),
                         *(undefined8 *)(lVar4 + 0x28));
      if ((uVar6 & 1) != 0) {
        lVar5 = *(long *)(lVar5 + 0x10);
        if (lVar5 != 0) {
          if ((uint)uVar7 < *(uint *)(lVar5 + 0x18)) {
            return *(undefined8 *)(lVar5 + uVar7 * 8 + 0x20);
          }
          goto LAB_036b3efc;
        }
        goto LAB_036b3ef8;
      }
      uVar7 = uVar7 + 1;
    } while ((long)uVar7 < (long)*(int *)(lVar5 + 0x18));
  }
  return 0;
}

