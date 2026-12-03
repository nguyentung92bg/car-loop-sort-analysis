/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$get_CanBeDecreased
bool _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_CanBeDecreased (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$get_CanBeDecreased
   bool _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_CanBeDecreased
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo*
   method); */

uint _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_CanBeDecreased_2baad5c(void)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646ef83 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ef83 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar3 = _GameCore_Scripts_GameManager__get_MaxAutoNextLevel_2cfef78
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    uVar2 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrLessThanLimit_2916ce8(uVar3,0);
    return ~uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

