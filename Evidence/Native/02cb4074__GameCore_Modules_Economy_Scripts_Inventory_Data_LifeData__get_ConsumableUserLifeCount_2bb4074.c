/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.LifeData$$get_ConsumableUserLifeCount
int32_t _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData__get_ConsumableUserLifeCount (_GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.LifeData$$get_ConsumableUserLifeCount
   int32_t _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData__get_ConsumableUserLifeCount
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData_o* __this, const MethodInfo* method);
    */

undefined4
_GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData__get_ConsumableUserLifeCount_2bb4074
          (long param_1)

{
  undefined4 uVar1;
  
  if ((bRam000000000646efb8 & 1) == 0) {
                    /* try { // try from 02cb408c to 02db4097 has its CatchHandler @ 02cb453c */
    FUN_028c25b8(PTR_DAT_06080f68);
    bRam000000000646efb8 = 1;
  }
  if (*(long *)(param_1 + 0x48) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x48) + 0x18);
                    /* try { // try from 02cb40ac to 02db415f has its CatchHandler @ 02cb4568 */
  }
  return uVar1;
}

