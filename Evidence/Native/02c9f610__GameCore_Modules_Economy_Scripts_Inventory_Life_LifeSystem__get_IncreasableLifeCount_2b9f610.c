/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$get_IncreasableLifeCount
int32_t _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IncreasableLifeCount (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$get_IncreasableLifeCount
   int32_t _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IncreasableLifeCount
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo*
   method); */

int _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IncreasableLifeCount_2b9f610
              (undefined8 param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874();
  if (lVar2 != 0) {
    iVar1 = *(int *)(lVar2 + 0x2c);
    lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                      (param_1);
    if (lVar2 != 0) {
      return iVar1 - *(int *)(lVar2 + 0x20);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

