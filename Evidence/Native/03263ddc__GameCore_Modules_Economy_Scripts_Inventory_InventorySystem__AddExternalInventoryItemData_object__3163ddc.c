/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$AddExternalInventoryItemData<object>
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__AddExternalInventoryItemData_object_ (Il2CppObject* itemData, const MethodInfo_3163DDC* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$AddExternalInventoryItemData<object>
   void 
   _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__AddExternalInventoryItemData_object_
   (Il2CppObject* itemData, const MethodInfo_3163DDC* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__AddExternalInventoryItemData_object__3163ddc
               (long *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_28;
  
                    /* try { // try from 03263ddc to 03363de7 has its CatchHandler @ 03264110 */
  puVar1 = PTR_DAT_06072490;
                    /* try { // try from 03263df0 to 03363df7 has its CatchHandler @ 03264104 */
                    /* try { // try from 03263df8 to 03363e0b has its CatchHandler @ 032640fc */
  if ((bRam00000000064713b4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam00000000064713b4 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 03263e1c to 03363e63 has its CatchHandler @ 03264144 */
    FUN_028c272c();
  }
  if (cRam000000000646d87e == '\0') {
    FUN_028c25b8(PTR_DAT_06072490);
    cRam000000000646d87e = '\x01';
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
  if ((lVar3 != 0) &&
     (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__AddItemData_2bb37a8
                (lVar3,param_1,0), param_1 != (long *)0x0)) {
                    /* try { // try from 03263e7c to 03363e7f has its CatchHandler @ 032640d8 */
    auVar5 = (**(code **)(*param_1 + 0x188))(param_1,*(undefined8 *)(*param_1 + 400));
    puVar1 = PTR_DAT_06072490;
    uVar4 = auVar5._8_8_;
                    /* try { // try from 03263e80 to 03363e8b has its CatchHandler @ 03264100 */
    if ((bRam000000000646ef28 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06072490,uVar4,0);
      FUN_028c25b8(PTR_DAT_06081268);
      bRam000000000646ef28 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                      (auVar5._0_8_,uVar4);
    if ((uVar2 & 1) != 0) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                        (auVar5._0_8_,uVar4);
      if (lVar3 != 0) {
        uStack_28 = 0;
        System_Nullable_Int32Enum____ctor_37d5a58
                  (&uStack_28,*(undefined4 *)(lVar3 + 0x14),*(undefined8 *)PTR_DAT_06081268);
        *(undefined8 *)(lVar3 + 0x18) = uStack_28;
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

