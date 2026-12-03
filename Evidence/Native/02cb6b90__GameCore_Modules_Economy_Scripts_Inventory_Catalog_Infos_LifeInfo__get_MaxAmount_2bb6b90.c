/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.Infos.LifeInfo$$get_MaxAmount
int32_t _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_LifeInfo__get_MaxAmount (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_LifeInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.Infos.LifeInfo$$get_MaxAmount
   int32_t _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_LifeInfo__get_MaxAmount
   (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_LifeInfo_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_LifeInfo__get_MaxAmount_2bb6b90(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646efe3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646efe3 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
  if ((lVar2 != 0) &&
     (lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                        (lVar2,0), lVar2 != 0)) {
    return *(undefined4 *)(lVar2 + 0x2c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

