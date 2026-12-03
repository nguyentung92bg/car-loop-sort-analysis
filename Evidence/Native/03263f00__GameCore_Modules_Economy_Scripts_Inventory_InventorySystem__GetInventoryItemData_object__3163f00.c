/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetInventoryItemData<object>
Il2CppObject* _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_object_ (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo_3163F00* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetInventoryItemData<object>
   Il2CppObject*
   _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_object_
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo_3163F00* method);
    */

long _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_object__3163f00
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    if (*(long *)(param_3 + 0x38) == 0) {
                    /* try { // try from 03263f34 to 03363f83 has its CatchHandler @ 03263264 */
      FUN_028afdac(param_3);
    }
  }
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar1 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                    (param_1,param_2,0);
  lVar2 = 0;
  if (lVar1 != 0) {
    lVar2 = **(long **)(param_3 + 0x38);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_028afd50(lVar2);
    }
                    /* try { // try from 03263f84 to 03363f87 has its CatchHandler @ 0326426c */
                    /* try { // try from 03263f88 to 03363f8b has its CatchHandler @ 03264268 */
    lVar1 = thunk_FUN_0287a254(lVar1,lVar2);
                    /* try { // try from 03263f8c to 03363f93 has its CatchHandler @ 0326426c */
                    /* try { // try from 03263f94 to 03363f9b has its CatchHandler @ 03264268 */
    lVar3 = **(long **)(param_3 + 0x38);
                    /* try { // try from 03263f9c to 03363fa7 has its CatchHandler @ 03264260 */
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50(lVar3);
                    /* try { // try from 03263fa8 to 03363fb3 has its CatchHandler @ 03264240 */
    }
    if (lVar1 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = thunk_FUN_0287a254(lVar1,lVar3);
                    /* try { // try from 03263fbc to 03363fd3 has its CatchHandler @ 03264188 */
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar1,lVar3);
      }
    }
  }
                    /* try { // try from 03263fd4 to 03363fdf has its CatchHandler @ 03264148 */
  return lVar2;
}

