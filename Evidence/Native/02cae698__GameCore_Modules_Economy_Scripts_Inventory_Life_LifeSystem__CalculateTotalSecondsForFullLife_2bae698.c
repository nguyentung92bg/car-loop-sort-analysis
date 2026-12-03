/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$CalculateTotalSecondsForFullLife
int32_t _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__CalculateTotalSecondsForFullLife (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$CalculateTotalSecondsForFullLife
   int32_t
   _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__CalculateTotalSecondsForFullLife
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo*
   method); */

int _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__CalculateTotalSecondsForFullLife_2bae698
              (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  undefined1 auVar7 [16];
  
                    /* try { // try from 02cae6a0 to 02dae6a7 has its CatchHandler @ 02caea14 */
                    /* try { // try from 02cae6a8 to 02dae6c3 has its CatchHandler @ 02caea0c */
  if ((bRam000000000646ef8a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081398);
    FUN_028c25b8(PTR_DAT_06072490);
                    /* try { // try from 02cae6d0 to 02dae6d7 has its CatchHandler @ 02caea00 */
    bRam000000000646ef8a = 1;
  }
  lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874(param_1)
  ;
  puVar2 = PTR_DAT_06081398;
  puVar1 = PTR_DAT_06072490;
  if (lVar4 != 0) {
                    /* try { // try from 02cae6e4 to 02dae6f3 has its CatchHandler @ 02cae9fc */
                    /* try { // try from 02cae700 to 02dae707 has its CatchHandler @ 02cae9f8 */
    iVar5 = -0x80000000;
                    /* try { // try from 02cae708 to 02dae717 has its CatchHandler @ 02cae9f4 */
    if (*(float *)(lVar4 + 0x30) != INFINITY) {
      iVar5 = (int)*(float *)(lVar4 + 0x30);
    }
    auVar7 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeID_2bade64();
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02cae734 to 02dae737 has its CatchHandler @ 02cae9e8 */
    lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_object__3163e94
                      (auVar7._0_8_,auVar7._8_8_,*(undefined8 *)puVar2);
    if (lVar4 != 0) {
                    /* try { // try from 02cae73c to 02dae747 has its CatchHandler @ 02cae9f0 */
      iVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_LifeInfo__get_RenewInterval_2bb6bfc
                        (lVar4,0);
      lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                        (param_1);
      if (lVar4 != 0) {
        iVar6 = *(int *)(lVar4 + 0x20);
                    /* try { // try from 02cae75c to 02dae7ef has its CatchHandler @ 02caea5c */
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

