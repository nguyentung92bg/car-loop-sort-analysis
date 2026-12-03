/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetInfo<object>
Il2CppObject* _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_object_ (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo_3163E94* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetInfo<object>
   Il2CppObject* _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_object_
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo_3163E94* method);
    */

long _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_object__3163e94
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
                    /* try { // try from 03263e9c to 03363ea7 has its CatchHandler @ 032640f8 */
                    /* try { // try from 03263ea8 to 03363eb3 has its CatchHandler @ 032640f4 */
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06081070);
                    /* try { // try from 03263ebc to 03363ec3 has its CatchHandler @ 032640e0 */
    if (*(long *)(param_3 + 0x38) == 0) {
                    /* try { // try from 03263ec4 to 03363ed7 has its CatchHandler @ 032640dc */
      FUN_028afdac(param_3);
    }
  }
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)PTR_DAT_06081070);
  if (lVar3 != 0) {
                    /* try { // try from 03263ee8 to 03363f33 has its CatchHandler @ 03264124 */
    lVar4 = **(long **)(param_3 + 0x38);
    if (*(long *)(lVar4 + 0x38) == 0) {
      FUN_028afdac(lVar4);
    }
    uVar1 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__GetInfo_2bb6094
                      (lVar3,param_1,param_2,0);
    lVar3 = **(long **)(lVar4 + 0x38);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50(lVar3);
    }
    lVar3 = thunk_FUN_0287a254(uVar1,lVar3);
    lVar4 = **(long **)(lVar4 + 0x38);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_028afd50(lVar4);
    }
    if (lVar3 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = thunk_FUN_0287a254(lVar3,lVar4);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar3,lVar4);
      }
    }
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

