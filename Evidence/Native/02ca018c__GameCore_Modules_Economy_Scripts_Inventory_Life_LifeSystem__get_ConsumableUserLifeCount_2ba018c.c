/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$get_ConsumableUserLifeCount
int32_t _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_ConsumableUserLifeCount (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$get_ConsumableUserLifeCount
   int32_t _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_ConsumableUserLifeCount
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_ConsumableUserLifeCount_2ba018c
          (void)

{
  undefined4 uVar1;
  long lVar2;
  
                    /* catch() { ... } // from try @ 02c9fee4 with catch @ 02ca018c */
                    /* catch() { ... } // from try @ 02ca0054 with catch @ 02ca0190
                       catch() { ... } // from try @ 02ca0154 with catch @ 02ca0190 */
  lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874();
                    /* catch() { ... } // from try @ 02c9fe54 with catch @ 02ca0194 */
  if (lVar2 != 0) {
    if ((bRam000000000646efb8 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06080f68,0);
      bRam000000000646efb8 = 1;
    }
    if (*(long *)(lVar2 + 0x48) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(*(long *)(lVar2 + 0x48) + 0x18);
    }
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02c9fe3c with catch @ 02ca01a4 */
  FUN_028c284c();
}

