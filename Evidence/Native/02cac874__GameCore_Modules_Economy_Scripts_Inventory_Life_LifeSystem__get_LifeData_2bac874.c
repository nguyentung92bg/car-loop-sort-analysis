/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$get_LifeData
_GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData_o* _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$get_LifeData
   _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData_o*
   _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646ef82 & 1) == 0) {
                    /* try { // try from 02cac894 to 02dac8bf has its CatchHandler @ 02cad03c */
    FUN_028c25b8(PTR_DAT_06080e68);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef82 = 1;
  }
  puVar2 = PTR_DAT_06080e68;
  auVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeID_2bade64();
                    /* try { // try from 02cac8c4 to 02dac8cf has its CatchHandler @ 02cad01c */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = *(long *)puVar2;
                    /* try { // try from 02cac8e4 to 02dac8e7 has its CatchHandler @ 02cad000 */
  if (*(long *)(lVar5 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    if (*(long *)(lVar5 + 0x38) == 0) {
      FUN_028afdac(lVar5);
    }
  }
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                    (auVar6._0_8_,auVar6._8_8_,0);
  lVar4 = 0;
  if (lVar3 != 0) {
    lVar4 = **(long **)(lVar5 + 0x38);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_028afd50(lVar4);
    }
    lVar3 = thunk_FUN_0287a254(lVar3,lVar4);
    lVar5 = **(long **)(lVar5 + 0x38);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_028afd50(lVar5);
    }
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = thunk_FUN_0287a254(lVar3,lVar5);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar3,lVar5);
      }
    }
  }
  return lVar4;
}

