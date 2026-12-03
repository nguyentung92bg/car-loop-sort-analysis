/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$GetNextLifeRequestAllowedAtDate
System_DateTime_o _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__GetNextLifeRequestAllowedAtDate (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$GetNextLifeRequestAllowedAtDate
   System_DateTime_o
   _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__GetNextLifeRequestAllowedAtDate
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__GetNextLifeRequestAllowedAtDate_2baf654
          (void)

{
  long lVar1;
  
  lVar1 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874();
  if (lVar1 != 0) {
    if ((bRam000000000646efbc & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060751e8,0);
      bRam000000000646efbc = 1;
    }
    return *(undefined8 *)(lVar1 + 0x40);
  }
  return 0;
}

