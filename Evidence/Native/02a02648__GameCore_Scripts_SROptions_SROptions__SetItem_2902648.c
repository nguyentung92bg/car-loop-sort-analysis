/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$SetItem
void _GameCore_Scripts_SROptions_SROptions__SetItem (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$SetItem
   void _GameCore_Scripts_SROptions_SROptions__SetItem (_GameCore_Scripts_SROptions_SROptions_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__SetItem_2902648(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 auVar4 [16];
  undefined1 auStack_48 [16];
  
  puVar3 = PTR_DAT_06072770;
                    /* try { // try from 02a02650 to 02b02653 has its CatchHandler @ 02a02658 */
                    /* try { // try from 02a02654 to 02b0266f has its CatchHandler @ 02a02528 */
                    /* catch() { ... } // from try @ 02a025a0 with catch @ 02a02658
                       catch() { ... } // from try @ 02a02650 with catch @ 02a02658 */
  if ((bRam000000000646d7e4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072770);
    bRam000000000646d7e4 = 1;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(uVar2,0,0);
  puVar3 = PTR_DAT_06072490;
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  if ((bRam000000000646eebe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490,auVar4._8_8_,uVar2,uVar1,1,0);
    bRam000000000646eebe = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmount_2b9cfa0
            (auVar4._0_8_,auVar4._8_8_,uVar2,uVar1,1);
  auStack_48[0] =
       _GameCore_Modules_Economy_Scripts_GameEconomy__SyncUserDataAccordingToInventoryData_2b9d1f4()
  ;
  Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_48,0);
  return;
}

