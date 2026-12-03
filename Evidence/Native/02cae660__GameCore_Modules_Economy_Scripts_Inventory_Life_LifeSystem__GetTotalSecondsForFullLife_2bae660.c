/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$GetTotalSecondsForFullLife
int32_t _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__GetTotalSecondsForFullLife (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$GetTotalSecondsForFullLife
   int32_t _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__GetTotalSecondsForFullLife
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo*
   method); */

int _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__GetTotalSecondsForFullLife_2bae660
              (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  undefined1 auVar7 [16];
  
  lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874();
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(int *)(lVar4 + 0x14) == 1) {
                    /* try { // try from 02cae684 to 02dae68b has its CatchHandler @ 02caea24 */
    return 0;
  }
  if ((bRam000000000646ef8a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081398);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef8a = 1;
  }
  lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874(param_1)
  ;
  puVar2 = PTR_DAT_06081398;
  puVar1 = PTR_DAT_06072490;
  if (lVar4 != 0) {
    iVar5 = -0x80000000;
    if (*(float *)(lVar4 + 0x30) != INFINITY) {
      iVar5 = (int)*(float *)(lVar4 + 0x30);
    }
    auVar7 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeID_2bade64();
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_object__3163e94
                      (auVar7._0_8_,auVar7._8_8_,*(undefined8 *)puVar2);
    if (lVar4 != 0) {
      iVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_LifeInfo__get_RenewInterval_2bb6bfc
                        (lVar4,0);
      lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                        (param_1);
      if (lVar4 != 0) {
        iVar6 = *(int *)(lVar4 + 0x20);
        while (lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                                 (param_1), lVar4 != 0) {
          iVar6 = iVar6 + 1;
          if (*(int *)(lVar4 + 0x2c) <= iVar6) {
            return iVar5;
          }
          iVar5 = iVar5 + iVar3;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

