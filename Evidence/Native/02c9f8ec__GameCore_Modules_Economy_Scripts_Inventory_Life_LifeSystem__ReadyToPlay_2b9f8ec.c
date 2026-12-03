/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$ReadyToPlay
bool _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__ReadyToPlay (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$ReadyToPlay
   bool _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__ReadyToPlay
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__ReadyToPlay_2b9f8ec
               (undefined8 param_1)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsInfinityLifeActive_2b9e630
                    ();
  if ((uVar2 & 1) == 0) {
    lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                      (param_1);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    bVar1 = 0 < *(int *)(lVar3 + 0x20);
  }
  else {
    bVar1 = true;
                    /* try { // try from 02c9f900 to 02d9f9cb has its CatchHandler @ 02c9f024 */
  }
  return bVar1;
}

