/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$AddSilentItem
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__AddSilentItem (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t amount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$AddSilentItem
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__AddSilentItem
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t
   amount, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__AddSilentItem_2ba7534
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar2 = PTR_DAT_06080e10;
  puVar1 = PTR_DAT_06072490;
                    /* try { // try from 02ca754c to 02da755b has its CatchHandler @ 02ca755c */
                    /* catch() { ... } // from try @ 02ca7468 with catch @ 02ca755c
                       catch() { ... } // from try @ 02ca754c with catch @ 02ca755c */
                    /* try { // try from 02ca7560 to 02da7563 has its CatchHandler @ 02ca756c */
                    /* try { // try from 02ca7564 to 02da757b has its CatchHandler @ 02ca68c4 */
                    /* catch() { ... } // from try @ 02ca73d4 with catch @ 02ca756c
                       catch() { ... } // from try @ 02ca740c with catch @ 02ca756c
                       catch() { ... } // from try @ 02ca7560 with catch @ 02ca756c */
                    /* catch() { ... } // from try @ 02ca70b4 with catch @ 02ca7570
                       catch() { ... } // from try @ 02ca7274 with catch @ 02ca7570 */
  if ((bRam000000000646ef38 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081280);
                    /* try { // try from 02ca7588 to 02da7647 has its CatchHandler @ 02ca7588
                       catch() { ... } // from try @ 02ca7588 with catch @ 02ca7588
                       catch() { ... } // from try @ 02ca7920 with catch @ 02ca7588
                       catch() { ... } // from try @ 02ca7a38 with catch @ 02ca7588
                       catch() { ... } // from try @ 02ca7ab4 with catch @ 02ca7588
                       catch() { ... } // from try @ 02ca7b98 with catch @ 02ca7588 */
    FUN_028c25b8(PTR_DAT_06081288);
    FUN_028c25b8(PTR_DAT_06081290);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06080e10);
    bRam000000000646ef38 = 1;
  }
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  System_ValueTuple_ItemID__Int32Enum____ctor_3e089a4
            (&uStack_78,param_1,param_2,param_3,*(undefined8 *)puVar2);
  lVar7 = *(long *)puVar1;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar1;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x28);
  if (lVar7 != 0) {
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    uStack_50 = uStack_68;
    uVar8 = System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___TryAdd_466f4b4
                      (lVar7,&uStack_60,param_4,*(undefined8 *)PTR_DAT_06081280);
    if ((uVar8 & 1) == 0) {
      lVar7 = *(long *)puVar1;
      if (*(int *)(lVar7 + 0xe0) == 0) {
                    /* try { // try from 02ca7648 to 02da764b has its CatchHandler @ 02ca7a54 */
        FUN_028c272c();
                    /* try { // try from 02ca764c to 02da765b has its CatchHandler @ 02ca7a70 */
        lVar7 = *(long *)puVar1;
      }
      uVar5 = uStack_68;
      uVar4 = uStack_70;
      uVar3 = uStack_78;
      lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x28);
                    /* try { // try from 02ca7678 to 02da767f has its CatchHandler @ 02ca7a68 */
      if (lVar7 == 0) goto LAB_02ca76e8;
      uStack_58 = uStack_70;
      uStack_60 = uStack_78;
                    /* try { // try from 02ca769c to 02da769f has its CatchHandler @ 02ca7a48 */
      uStack_50 = uStack_68;
      iVar6 = System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___get_Item_466d450
                        (lVar7,&uStack_60,*(undefined8 *)PTR_DAT_06081288);
      uStack_58 = uVar4;
      uStack_60 = uVar3;
      uStack_50 = uVar5;
      System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___set_Item_466d504
                (lVar7,&uStack_60,iVar6 + param_4,*(undefined8 *)PTR_DAT_06081290);
    }
    return;
  }
LAB_02ca76e8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

