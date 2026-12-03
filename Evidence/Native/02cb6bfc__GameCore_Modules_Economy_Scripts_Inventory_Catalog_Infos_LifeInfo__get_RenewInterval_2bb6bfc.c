/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.Infos.LifeInfo$$get_RenewInterval
int32_t _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_LifeInfo__get_RenewInterval (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_LifeInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.Infos.LifeInfo$$get_RenewInterval
   int32_t _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_LifeInfo__get_RenewInterval
   (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_LifeInfo_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_LifeInfo__get_RenewInterval_2bb6bfc(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646efe4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646efe4 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646f079 == '\0') {
    FUN_028c25b8(PTR_DAT_06072490);
    cRam000000000646f079 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x10);
  if (lVar2 != 0) {
    return *(undefined4 *)(lVar2 + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

