/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$get_IsInfinityLifeActive
bool _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsInfinityLifeActive (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$get_IsInfinityLifeActive
   bool _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsInfinityLifeActive
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsInfinityLifeActive_2b9e630
               (void)

{
  long lVar1;
  
  lVar1 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874();
  if (lVar1 != 0) {
    return 0.0 < *(float *)(lVar1 + 0x34);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

