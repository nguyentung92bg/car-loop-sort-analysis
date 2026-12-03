/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Config.InventoryExchangesConfig$$GetExchangeInfo
_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_Exchange_InventoryItemExchangeInfo_o* _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryExchangesConfig__GetExchangeInfo (_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryExchangesConfig_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Config.InventoryExchangesConfig$$GetExchangeInfo
   _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_Exchange_InventoryItemExchangeInfo_o*
   _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryExchangesConfig__GetExchangeInfo
   (_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryExchangesConfig_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryExchangesConfig__GetExchangeInfo_2bb5be0
          (long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  puVar1 = PTR_DAT_06081790;
                    /* catch() { ... } // from try @ 02cb5bc0 with catch @ 02cb5bec */
                    /* try { // try from 02cb5bfc to 02db5c03 has its CatchHandler @ 02cb5c18 */
                    /* try { // try from 02cb5c04 to 02db5c0f has its CatchHandler @ 02cb5ab0 */
  if ((bRam000000000646efcd & 1) == 0) {
                    /* try { // try from 02cb5c10 to 02db5c17 has its CatchHandler @ 02cb5c18 */
    FUN_028c25b8(PTR_DAT_06081798);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02cb5bfc with catch @ 02cb5c18
                       catch(type#2 @ 00000000) { ... } // from try @ 02cb5c10 with catch @ 02cb5c18
                        */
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
  *(undefined8 *)(lVar3 + 0x18) = param_3;
  *(undefined8 *)(lVar3 + 0x10) = param_2;
  thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x18),0);
  puVar2 = PTR_DAT_060817a8;
  puVar1 = PTR_DAT_06081798;
  lVar6 = *(long *)(param_1 + 0x18);
  if (lVar6 == 0) {
    return 0;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060817a0);
  System_Predicate_object____ctor_3873ed0(lVar4,lVar3,*(undefined8 *)puVar2,0);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)puVar1);
  }
  if (0 < *(int *)(lVar6 + 0x18)) {
    uVar7 = 0;
    do {
      lVar3 = *(long *)(lVar6 + 0x10);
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
      uVar5 = (**(code **)(lVar4 + 0x18))
                        (*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar3 + uVar7 * 8 + 0x20),
                         *(undefined8 *)(lVar4 + 0x28));
      if ((uVar5 & 1) != 0) {
        lVar3 = *(long *)(lVar6 + 0x10);
        if (lVar3 != 0) {
          if ((uint)uVar7 < *(uint *)(lVar3 + 0x18)) {
            return *(undefined8 *)(lVar3 + uVar7 * 8 + 0x20);
          }
          goto LAB_036b3efc;
        }
        goto LAB_036b3ef8;
      }
      uVar7 = uVar7 + 1;
    } while ((long)uVar7 < (long)*(int *)(lVar6 + 0x18));
  }
  return 0;
}

