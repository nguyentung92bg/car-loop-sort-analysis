/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$SetInventoryItemAmountType
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmountType (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData_o* itemData, int32_t itemConsumeType, bool silent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$SetInventoryItemAmountType
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmountType
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData_o* itemData, int32_t
   itemConsumeType, bool silent, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmountType_2ba78e8
               (long *param_1,int param_2,ulong param_3)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  if ((bRam000000000646ef26 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
                    /* try { // try from 02ca7920 to 02da79db has its CatchHandler @ 02ca7588 */
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646ef26 = 1;
  }
  puVar1 = PTR_DAT_06072490;
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02ca7a14 with catch @ 02ca7a38
                       try { // try from 02ca7a38 to 02da7a9b has its CatchHandler @ 02ca7588 */
    FUN_028c284c();
  }
  auVar4 = (**(code **)(*param_1 + 0x188))(param_1,*(undefined8 *)(*param_1 + 400));
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                    (auVar4._0_8_,auVar4._8_8_);
  if (((uVar2 & 1) != 0) && (*(int *)((long)param_1 + 0x14) != param_2)) {
    *(int *)((long)param_1 + 0x14) = param_2;
    if ((param_3 & 1) == 0) {
      auVar4 = (**(code **)(*param_1 + 0x188))(param_1,*(undefined8 *)(*param_1 + 400));
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemLastSeenMode_2ba60e0
                (auVar4._0_8_,auVar4._8_8_);
    }
    puVar1 = PTR_DAT_06070fe0;
    lVar3 = *(long *)PTR_DAT_06070fe0;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
                    /* try { // try from 02ca79dc to 02da79e3 has its CatchHandler @ 02ca7a44 */
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x50);
    if (lVar3 != 0) {
      auVar4 = (**(code **)(*param_1 + 0x188))(param_1,*(undefined8 *)(*param_1 + 400));
                    /* try { // try from 02ca79f4 to 02da79ff has its CatchHandler @ 02ca7a40 */
                    /* try { // try from 02ca7a0c to 02da7a0f has its CatchHandler @ 02ca7a3c */
                    /* try { // try from 02ca7a14 to 02da7a1b has its CatchHandler @ 02ca7a38 */
                    /* WARNING: Could not recover jumptable at 0x02ca7a20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* try { // try from 02ca7a20 to 02da7a23 has its CatchHandler @ 02ca7a74 */
      (**(code **)(lVar3 + 0x18))
                (*(undefined8 *)(lVar3 + 0x40),auVar4._0_8_,auVar4._8_8_,
                 *(undefined8 *)(lVar3 + 0x28));
      return;
    }
  }
                    /* try { // try from 02ca7a24 to 02da7a27 has its CatchHandler @ 02ca7a6c */
                    /* try { // try from 02ca7a28 to 02da7a2f has its CatchHandler @ 02ca7a84 */
                    /* try { // try from 02ca7a30 to 02da7a33 has its CatchHandler @ 02ca7a7c */
                    /* try { // try from 02ca7a34 to 02da7a37 has its CatchHandler @ 02ca7a50 */
  return;
}

