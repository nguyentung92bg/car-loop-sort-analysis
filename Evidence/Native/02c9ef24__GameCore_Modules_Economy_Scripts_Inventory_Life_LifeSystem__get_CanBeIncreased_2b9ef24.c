/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$get_CanBeIncreased
bool _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_CanBeIncreased (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$get_CanBeIncreased
   bool _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_CanBeIncreased
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_CanBeIncreased_2b9ef24
               (undefined8 param_1)

{
  int iVar1;
  long lVar2;
  
                    /* try { // try from 02c9ef28 to 02d9eff3 has its CatchHandler @ 02c9e868 */
  lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874();
  if (lVar2 != 0) {
    iVar1 = *(int *)(lVar2 + 0x20);
    lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                      (param_1);
    if (lVar2 != 0) {
      return iVar1 < *(int *)(lVar2 + 0x2c);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

