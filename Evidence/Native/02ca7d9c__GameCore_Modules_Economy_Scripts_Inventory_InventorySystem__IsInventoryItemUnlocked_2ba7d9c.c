/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$IsInventoryItemUnlocked
bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsInventoryItemUnlocked (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$IsInventoryItemUnlocked
   bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsInventoryItemUnlocked
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

ulong _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsInventoryItemUnlocked_2ba7d9c
                (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  
                    /* try { // try from 02ca7d9c to 02da7dff has its CatchHandler @ 02ca81a8 */
  if ((bRam000000000646ef36 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060812a0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646ef36 = 1;
  }
  puVar1 = PTR_DAT_06071070;
  uVar8 = (uint)param_1;
  if ((uVar8 < 2) || (uVar8 == 7)) {
    return 1;
  }
  if (uVar8 == 8) {
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) != 0) {
      if ((bRam000000000646d888 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06071070,0);
        FUN_028c25b8(PTR_DAT_06072928);
        bRam000000000646d888 = 1;
      }
      puVar2 = PTR_DAT_06072928;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = *(undefined8 *)puVar2;
      if (pcRam00000000064804b8 == (code *)0x0) {
        pcRam00000000064804b8 = (code *)FUN_028c257c(&UNK_01286544);
      }
                    /* WARNING: Could not recover jumptable at 0x05962ad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*pcRam00000000064804b8)(uVar5);
      return uVar7;
    }
  }
  else {
                    /* try { // try from 02ca7e3c to 02da7e3f has its CatchHandler @ 02ca8190 */
    if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02ca7e54 to 02da7e77 has its CatchHandler @ 02ca819c */
    lVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_object__3163e94
                      (param_1,param_2,*(undefined8 *)PTR_DAT_060812a0);
    if (lVar6 != 0) {
      iVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BoosterInfo__get_UnlockLevel_2bb6594
                        (lVar6,0);
      puVar1 = PTR_DAT_06071070;
      if ((bRam000000000646d8b2 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06071070,0);
        FUN_028c25b8(PTR_DAT_06073090);
        bRam000000000646d8b2 = 1;
      }
      puVar2 = PTR_DAT_06073090;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      iVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c(*(undefined8 *)puVar2,0,0);
      return (ulong)(iVar4 <= iVar3 + 1);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

